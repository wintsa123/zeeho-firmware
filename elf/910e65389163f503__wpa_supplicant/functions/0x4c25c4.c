// 功能：功能未能确认；可见对 snprintf、readlink 的调用。
// rea decompile_all
// name: FUN_004c25c4
// address: 0x4c25c4
// body: available
// range: 0x4c25c4-0x4c280f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c25c4(long param_1)

{
  char *param3;
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ssize_t sVar5;
  char *pcVar6;
  FILE *__stream;
  ulong uVar7;
  dirent64 **local_328;
  char acStack_320 [200];
  char acStack_258 [200];
  char acStack_190 [200];
  char local_c8 [200];
  
  param3 = (char *)(param_1 + 0x18);
  pcVar1 = acStack_258;
  snprintf(acStack_320,200,"/sys/class/net/%s/device/driver",param3);
  sVar5 = readlink(acStack_320,pcVar1,199);
  if (0 < sVar5) {
    pcVar1[sVar5] = '\0';
    pcVar6 = strrchr(pcVar1,0x2f);
    if (pcVar6 != (char *)0x0) {
      pcVar1 = pcVar6 + 1;
    }
    FUN_004161dc(2,"WEXT: Driver: %s",pcVar1);
    iVar2 = strncmp(pcVar1,"hostap",6);
    if (iVar2 == 0) {
      snprintf(acStack_190,200,"/sys/class/net/%s/device/net",param3);
      uVar3 = scandir64(acStack_190,&local_328,(__selector *)0x0,alphasort64);
      if (-1 < (int)uVar3) {
        uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
        iVar2 = -1;
        while (uVar7 != 0) {
          uVar7 = uVar7 - 8;
          if (iVar2 == 0) {
LAB_004c27f4:
            iVar2 = 0;
          }
          else {
            pcVar1 = (char *)(*(long *)((long)local_328 + uVar7) + 0x13);
            iVar4 = strcmp(pcVar1,".");
            if ((iVar4 != 0) && (iVar4 = strcmp(pcVar1,".."), iVar4 != 0)) {
              snprintf(local_c8,200,"/sys/class/net/%s/device/net/%s/type",param3,pcVar1);
              __stream = fopen64(local_c8,"r");
              if (__stream != (FILE *)0x0) {
                pcVar6 = fgets(local_c8,200,__stream);
                fclose(__stream);
                iVar4 = iVar2;
                if (pcVar6 != (char *)0x0) {
                  iVar4 = atoi(pcVar6);
                }
                FUN_004161dc(2,"WEXT: hostap ifname %s type %d",pcVar1,iVar4);
                if (iVar4 == 0x321) {
                  FUN_004161dc(2,"WEXT: Found hostap driver wifi# interface (%s)",pcVar1);
                  FUN_004c2558(param_1,pcVar1);
                  goto LAB_004c27f4;
                }
              }
            }
          }
          free(*(void **)((long)local_328 + uVar7));
        }
        free(local_328);
        if (iVar2 == 0) {
          return;
        }
      }
    }
  }
  iVar2 = strncmp(param3,"wlan",4);
  if (iVar2 == 0) {
    FUN_0041b444(local_c8,param3,0x11);
    builtin_strncpy(local_c8,"wifi",4);
    FUN_004c2558(param_1,local_c8);
  }
  return;
}

