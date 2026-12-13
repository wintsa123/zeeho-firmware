// 功能：功能未能确认；可见对 opendir、__errno_location 的调用。
// rea decompile_all
// name: FUN_00106f68
// address: 0x106f68
// body: available
// range: 0x106f68-0x10711b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00106f68(undefined8 param_1,undefined8 param_2)

{
  char *__s1;
  int __fd;
  int iVar1;
  DIR *__dirp;
  int *piVar2;
  dirent64 *pdVar3;
  undefined1 auStack_1088 [128];
  char acStack_1008 [4104];
  
  __dirp = opendir("/sys/class/net");
  piVar2 = __errno_location();
  if (__dirp == (DIR *)0x0) {
    if (*piVar2 == 2) {
      return 0;
    }
    FUN_0011b094(param_2,0x100,*piVar2,"Can\'t open /sys/class/net");
  }
  else {
    __fd = socket(1,3,0);
    if (-1 < __fd) {
      do {
        do {
          do {
            *piVar2 = 0;
            pdVar3 = readdir64(__dirp);
            if (pdVar3 == (dirent64 *)0x0) {
              if (*piVar2 == 0) {
                iVar1 = 1;
              }
              else {
                iVar1 = -1;
                FUN_0011b094(param_2,0x100,*piVar2,"Error reading /sys/class/net");
              }
              goto LAB_001070b8;
            }
            __s1 = pdVar3->d_name;
            iVar1 = strcmp(__s1,".");
          } while (((iVar1 == 0) || (iVar1 = strcmp(__s1,".."), iVar1 == 0)) ||
                  (pdVar3->d_type == '\b'));
          snprintf(acStack_1008,0x1001,"/sys/class/net/%s/ifindex",__s1);
          iVar1 = FUN_00120f80(acStack_1008,auStack_1088);
        } while (iVar1 != 0);
        iVar1 = FUN_00106e10(param_1,__s1,__fd,param_2);
      } while (iVar1 != -1);
LAB_001070b8:
      close(__fd);
      closedir(__dirp);
      return iVar1;
    }
    FUN_0011b094(param_2,0x100,*piVar2,"socket");
    closedir(__dirp);
  }
  return -1;
}

