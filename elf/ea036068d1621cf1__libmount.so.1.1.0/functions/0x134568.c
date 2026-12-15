// 功能：功能未能确认；可见对 getpid、opendir 的调用。
// rea decompile_all
// name: FUN_00134568
// address: 0x134568
// body: available
// range: 0x134568-0x134717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00134568(long param_1)

{
  char *__s1;
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int iVar4;
  DIR *pDVar5;
  undefined8 uVar6;
  dirent64 *pdVar7;
  undefined1 auStack_198 [128];
  char acStack_118 [280];
  
  pFVar1 = _stderr;
  if ((DAT_00155220 >> 3 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","ITER");
    FUN_001333f8(param_1 + 0x188,"scanning /sys/block");
  }
  if (*(long *)(param_1 + 400) == 0) {
    pDVar5 = opendir("/sys/block");
    *(DIR **)(param_1 + 400) = pDVar5;
  }
  if (*(DIR **)(param_1 + 400) == (DIR *)0x0) {
LAB_00134600:
    uVar6 = 1;
  }
  else {
    iVar3 = dirfd(*(DIR **)(param_1 + 400));
    do {
      do {
        pdVar7 = readdir64(*(DIR **)(param_1 + 400));
        pFVar1 = _stderr;
        if (pdVar7 == (dirent64 *)0x0) goto LAB_00134600;
        __s1 = pdVar7->d_name;
        if ((DAT_00155220 >> 3 & 1) != 0) {
          _Var2 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","ITER");
          FUN_001333f8(param_1 + 0x188,"check %s",__s1);
        }
        iVar4 = strcmp(__s1,".");
      } while (((iVar4 == 0) || (iVar4 = strcmp(__s1,".."), iVar4 == 0)) ||
              (iVar4 = strncmp(__s1,"loop",4), iVar4 != 0));
      snprintf(acStack_118,0x112,"%s/loop/backing_file",__s1);
      iVar4 = FUN_0013bd70(iVar3,acStack_118,auStack_198,0);
    } while ((iVar4 != 0) || (uVar6 = FUN_001343e8(param_1,__s1), (int)uVar6 != 0));
  }
  return uVar6;
}

