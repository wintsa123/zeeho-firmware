// 功能：功能未能确认；可见对 builtin_strncpy、strcat 的调用。
// rea decompile_all
// name: FUN_00109090
// address: 0x109090
// body: available
// range: 0x109090-0x1095c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109090(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char acStack_2128 [127];
  char acStack_20a9 [129];
  char acStack_2028 [4096];
  char local_1028 [4096];
  dirent *local_28;
  dirent *local_20;
  DIR *local_18;
  char local_9;
  DIR *local_8;
  
  local_9 = '\0';
  builtin_strncpy(local_1028,"/sys/bus/usb/devices/",0x16);
  strcat(local_1028,param_1);
  iVar1 = FUN_00117720(param_1,"product",acStack_20a9 + 1,0x80);
  if (iVar1 < 1) {
    builtin_strncpy(param_2,"No description",0xf);
  }
  else {
    sVar2 = strlen(acStack_20a9 + 1);
    acStack_20a9[sVar2] = '\0';
    strcpy(param_2,acStack_20a9 + 1);
    pcVar3 = strstr(acStack_20a9 + 1,"Composite");
    if (pcVar3 == (char *)0x0) {
      iVar1 = FUN_00117720(param_1,"bDeviceClass",acStack_20a9 + 1,0x80);
      if (0 < iVar1) {
        sVar2 = strlen(acStack_20a9 + 1);
        acStack_20a9[sVar2] = '\0';
        iVar1 = strcmp(acStack_20a9 + 1,"ef");
        if ((iVar1 == 0) &&
           (iVar1 = FUN_00117720(param_1,"bDeviceSubClass",acStack_20a9 + 1,0x80), 0 < iVar1)) {
          sVar2 = strlen(acStack_20a9 + 1);
          acStack_20a9[sVar2] = '\0';
          iVar1 = strcmp(acStack_20a9 + 1,"02");
          if (iVar1 == 0) {
            local_9 = '\x01';
          }
        }
      }
    }
    else {
      local_9 = '\x01';
    }
  }
  local_18 = opendir(local_1028);
  if (local_18 == (DIR *)0x0) {
    return 0xffffffff;
  }
  do {
    while( true ) {
      do {
        do {
          local_20 = readdir(local_18);
          if (local_20 == (dirent *)0x0) {
            closedir(local_18);
            return 0xffffffff;
          }
          pcVar3 = local_20->d_name;
          sVar2 = strlen(param_1);
          iVar1 = strncmp(pcVar3,param_1,sVar2);
        } while (iVar1 != 0);
        strcpy(acStack_2028,local_1028);
        sVar2 = strlen(acStack_2028);
        (acStack_2028 + sVar2)[0] = '/';
        (acStack_2028 + sVar2)[1] = '\0';
        strcat(acStack_2028,local_20->d_name);
        local_8 = opendir(acStack_2028);
      } while (local_8 == (DIR *)0x0);
      if (local_9 != '\0') break;
LAB_00109570:
      while (local_28 = readdir(local_8), local_28 != (dirent *)0x0) {
        iVar1 = strncmp(local_28->d_name,"tty",3);
        if (iVar1 == 0) {
          sVar2 = strlen(local_28->d_name);
          if (sVar2 < 4) {
            sVar2 = strlen(local_28->d_name);
            if (sVar2 == 3) {
              sVar2 = strlen(acStack_2028);
              (acStack_2028 + sVar2)[0] = '/';
              (acStack_2028 + sVar2)[1] = '\0';
              strcat(acStack_2028,local_28->d_name);
              closedir(local_8);
              local_8 = opendir(acStack_2028);
              goto LAB_00109504;
            }
          }
          else {
            sVar2 = strlen(acStack_2028);
            (acStack_2028 + sVar2)[0] = '/';
            (acStack_2028 + sVar2)[1] = '\0';
            strcat(acStack_2028,local_28->d_name);
            closedir(local_8);
            local_8 = opendir(acStack_2028);
          }
        }
      }
      closedir(local_8);
    }
    strcpy(acStack_2128,param_1);
    sVar2 = strlen(acStack_2128);
    (acStack_2128 + sVar2)[0] = '/';
    (acStack_2128 + sVar2)[1] = '\0';
    strcat(acStack_2128,local_20->d_name);
    iVar1 = FUN_00117720(acStack_2128,"interface",acStack_20a9 + 1,0x80);
    if (iVar1 < 1) goto LAB_00109570;
    sVar2 = strlen(acStack_20a9 + 1);
    acStack_20a9[sVar2] = '\0';
    pcVar3 = strstr(acStack_20a9 + 1,"AT");
    if (pcVar3 != (char *)0x0) {
      strcpy(param_2,acStack_20a9 + 1);
      goto LAB_00109570;
    }
    closedir(local_8);
  } while( true );
  while ((iVar1 = strcmp(local_28->d_name,"."), iVar1 == 0 ||
         (iVar1 = strcmp(local_28->d_name,".."), iVar1 == 0))) {
LAB_00109504:
    local_28 = readdir(local_8);
    if (local_28 == (dirent *)0x0) break;
  }
  builtin_strncpy(param_3,"/dev/",6);
  strcat(param_3,local_28->d_name);
  closedir(local_8);
  closedir(local_18);
  return 0;
}

