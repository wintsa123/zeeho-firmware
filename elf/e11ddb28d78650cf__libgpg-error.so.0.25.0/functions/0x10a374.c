// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0010a374
// address: 0x10a374
// body: available
// range: 0x10a374-0x10a4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010a374(code *param_1,undefined8 param_2,long param_3,char *param_4,long *param_5,
                code *param_6,undefined8 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  char *__s;
  ulong uVar3;
  
  if (*(int *)(param_3 + 0x28) != 0xe) {
    return -1;
  }
  if (param_6 == (code *)0x0) {
    __s = param_4;
  }
  else {
    __s = (char *)(*param_6)(param_4,param_8,param_7);
  }
  if (__s == (char *)0x0) {
    __s = "(null)";
  }
  if (*(int *)(param_3 + 0x10) < 0) {
    uVar3 = strlen(__s);
  }
  else {
    for (uVar3 = 0; (uVar3 < (ulong)(long)*(int *)(param_3 + 0x10) && (__s[uVar3] != '\0'));
        uVar3 = uVar3 + 1) {
    }
  }
  if ((((*(uint *)(param_3 + 8) >> 1 & 1) == 0) && (iVar2 = *(int *)(param_3 + 0xc), -1 < iVar2)) &&
     (uVar3 < (ulong)(long)iVar2)) {
    iVar2 = FUN_0010a2a0(param_1,param_2,0x20,iVar2 - (int)uVar3,param_5);
    if (iVar2 != 0) goto LAB_0010a4b0;
  }
  iVar2 = (*param_1)(param_2,__s,uVar3);
  if (((iVar2 == 0) && (*param_5 = *param_5 + uVar3, (*(uint *)(param_3 + 8) >> 1 & 1) != 0)) &&
     ((iVar1 = *(int *)(param_3 + 0xc), -1 < iVar1 && (uVar3 < (ulong)(long)iVar1)))) {
    iVar2 = FUN_0010a2a0(param_1,param_2,0x20,iVar1 - (int)uVar3,param_5);
  }
LAB_0010a4b0:
  if (param_6 != (code *)0x0) {
    (*param_6)(param_4,0xffffffff,param_7);
  }
  return iVar2;
}

