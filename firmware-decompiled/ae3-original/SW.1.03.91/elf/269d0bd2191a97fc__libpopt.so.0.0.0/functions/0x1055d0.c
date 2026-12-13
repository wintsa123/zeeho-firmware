// 功能：功能未能确认；可见对 open64、lseek64 的调用。
// rea decompile_all
// name: poptReadFile
// address: 0x1055d0
// body: available
// range: 0x1055d0-0x105743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 poptReadFile(char *param_1,undefined8 *param_2,undefined8 *param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined8 uVar6;
  __off64_t _Var7;
  char *pcVar8;
  char *pcVar9;
  char *__buf;
  
  iVar3 = open64(param_1,0);
  if (iVar3 < 0) {
LAB_0010563c:
    uVar6 = 0xfffffff0;
    pcVar4 = (char *)0x0;
    if (param_2 == (undefined8 *)0x0) goto LAB_00105724;
    __buf = (char *)0x0;
  }
  else {
    pcVar4 = (char *)lseek64(iVar3,0,2);
    if (((pcVar4 == (char *)0xffffffffffffffff) || (_Var7 = lseek64(iVar3,0,0), _Var7 == -1)) ||
       (__buf = calloc(1,(size_t)(pcVar4 + 1)), __buf == (char *)0x0)) {
      __buf = (char *)0x0;
LAB_00105620:
      piVar5 = __errno_location();
      iVar1 = *piVar5;
      close(iVar3);
      *piVar5 = iVar1;
      if (__buf != (char *)0x0) {
LAB_00105710:
        free(__buf);
      }
      goto LAB_0010563c;
    }
    pcVar8 = (char *)read(iVar3,__buf,(size_t)pcVar4);
    if (pcVar8 != pcVar4) goto LAB_00105620;
    iVar3 = close(iVar3);
    if (iVar3 == -1) goto LAB_00105710;
    if ((param_4 & 1) != 0) {
      pcVar9 = __buf;
      pcVar4 = __buf;
      while( true ) {
        cVar2 = *pcVar9;
        if ((cVar2 == '\0') || (__buf + (long)pcVar8 <= pcVar9)) break;
        if ((cVar2 == '\\') && (pcVar9[1] == '\n')) {
          pcVar9 = pcVar9 + 1;
        }
        else {
          *pcVar4 = cVar2;
          pcVar4 = pcVar4 + 1;
        }
        pcVar9 = pcVar9 + 1;
      }
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + (1 - (long)__buf);
    }
    if (param_2 == (undefined8 *)0x0) {
      free(__buf);
      uVar6 = 0;
      goto LAB_00105724;
    }
    uVar6 = 0;
  }
  *param_2 = __buf;
LAB_00105724:
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = pcVar4;
  }
  return uVar6;
}

