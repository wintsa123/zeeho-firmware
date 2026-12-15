// 功能：功能未能确认；可见对 xdr_u_long 的调用。
// rea decompile_all
// name: FUN_001eb5a4
// address: 0x1eb5a4
// body: available
// range: 0x1eb5a4-0x1eb5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001eb5a4(XDR *param_1,u_long *param_2)

{
  bool_t bVar1;
  u_int __pos;
  u_int uVar2;
  int iVar3;
  u_int __pos_00;
  xdr_ops *pxVar4;
  u_long uStack_8;
  
  bVar1 = xdr_u_long(param_1,param_2);
  if (((bVar1 != 0) && (bVar1 = xdr_u_long(param_1,param_2 + 1), bVar1 != 0)) &&
     (bVar1 = xdr_u_long(param_1,param_2 + 2), bVar1 != 0)) {
    uStack_8 = 0;
    __pos = (*param_1->x_ops->x_getpostn)(param_1);
    bVar1 = xdr_u_long(param_1,&uStack_8);
    if (bVar1 != 0) {
      uVar2 = (*param_1->x_ops->x_getpostn)(param_1);
      iVar3 = (*(code *)param_2[5])(param_1,param_2[4]);
      if (iVar3 != 0) {
        __pos_00 = (*param_1->x_ops->x_getpostn)(param_1);
        pxVar4 = param_1->x_ops;
        param_2[3] = (ulong)__pos_00 - (ulong)uVar2;
        (*pxVar4->x_setpostn)(param_1,__pos);
        bVar1 = xdr_u_long(param_1,param_2 + 3);
        if (bVar1 != 0) {
          (*param_1->x_ops->x_setpostn)(param_1,__pos_00);
          return 1;
        }
      }
    }
  }
  return 0;
}

