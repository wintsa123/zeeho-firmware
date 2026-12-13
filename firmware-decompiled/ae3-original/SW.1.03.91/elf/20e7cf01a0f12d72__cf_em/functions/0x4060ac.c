// 功能：功能未能确认；可见对 mkdir、__errno_location 的调用。
// rea decompile_all
// name: FUN_004060ac
// address: 0x4060ac
// body: available
// range: 0x4060ac-0x406397 inclusive
// range: 0x40639c-0x4063ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004060ac(void)

{
  bool bVar1;
  FILE *pFVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 uVar6;
  char acStack_528 [256];
  char acStack_428 [1024];
  char *local_28;
  char *local_20;
  dirent *local_18;
  DIR *local_10;
  char *local_8;
  
  iVar3 = mkdir("/app/etc/cfem/system/",0x1ed);
  if ((iVar3 == -1) && (piVar4 = __errno_location(), *piVar4 != 0x11)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  pFVar2 = stderr;
  if (bVar1) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    fprintf(pFVar2,"mkdir failed: %s ,err: %s\n","/app/etc/cfem/system/",pcVar5);
    uVar6 = 0xffffffff;
  }
  else {
    local_10 = opendir("/app/etc/cfem/system/");
    pFVar2 = stderr;
    if (local_10 == (DIR *)0x0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      fprintf(pFVar2,"Failed to open config dir: %s, err: %s\n","/app/etc/cfem/system/",pcVar5);
      uVar6 = 0xffffffff;
    }
    else {
      DAT_004af348 = 0;
      local_8 = (char *)0x0;
      while (local_18 = readdir(local_10), local_18 != (dirent *)0x0) {
        iVar3 = strcmp(local_18->d_name,".");
        if ((iVar3 != 0) && (iVar3 = strcmp(local_18->d_name,".."), iVar3 != 0)) {
          snprintf(acStack_428,0x400,"%s/%s","/app/etc/cfem/system/",local_18->d_name);
          pcVar5 = strstr(local_18->d_name,".service");
          if (pcVar5 != (char *)0x0) {
            local_20 = malloc(0x8940);
            memset(local_20,0,0x8940);
            strncpy(acStack_528,local_18->d_name,0xff);
            local_28 = strrchr(acStack_528,0x2e);
            if (local_28 != (char *)0x0) {
              *local_28 = '\0';
            }
            strncpy(local_20,acStack_528,0xff);
                    /* try { // try from 004062fc to 0040630b has its CatchHandler @ 00406398 */
            FUN_004064dc(&DAT_004099e8,0,"load_all_configs %s",local_20);
            iVar3 = FUN_00405738(acStack_428,local_20);
            if (iVar3 == 0) {
              local_20[0x90c] = '\0';
              local_20[0x90d] = '\0';
              local_20[0x90e] = '\0';
              local_20[0x90f] = '\0';
              local_20[0x8928] = '\0';
              local_20[0x8929] = '\0';
              local_20[0x892a] = '\0';
              local_20[0x892b] = '\0';
              *(char **)(local_20 + 0x8938) = DAT_0041c340;
              DAT_0041c340 = local_20;
              if (local_8 == (char *)0x0) {
                local_8 = local_20;
              }
            }
            else {
              free(local_20);
            }
          }
        }
      }
      closedir(local_10);
      uVar6 = 0;
    }
  }
  return uVar6;
}

