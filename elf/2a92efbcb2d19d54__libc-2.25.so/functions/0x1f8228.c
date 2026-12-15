// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: xdr_sizeof
// address: 0x1f8228
// body: available
// range: 0x1f8228-0x1f82d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u_long xdr_sizeof(xdrproc_t param_1,void *param_2)

{
  bool_t bVar1;
  ulong uVar2;
  XDR local_80;
  xdr_ops local_50;
  
  local_80.x_ops = &local_50;
  local_80.x_op = XDR_ENCODE;
  local_80.x_private = (caddr_t)0x0;
  local_80.x_base = (caddr_t)0x0;
  local_80.x_handy = 0;
  local_50.x_putlong = (_func_6233 *)&LAB_001f80f0;
  local_50.x_putbytes = (_func_6235 *)&LAB_001f8108;
  local_50.x_getpostn = (_func_6236 *)&LAB_001f8120;
  local_50.x_setpostn = (_func_6237 *)&LAB_001f8128;
  local_50.x_inline = FUN_001f8178;
  local_50.x_destroy = (_func_6239 *)&LAB_001f8138;
  local_50.x_getlong = (_func_6232 *)&LAB_001f8130;
  local_50.x_getbytes = (_func_6234 *)&LAB_001f8130;
  local_50.x_getint32 = (_func_6240 *)&LAB_001f8130;
  local_50.x_putint32 = (_func_6241 *)&LAB_001f8210;
  bVar1 = (*param_1)(&local_80,param_2);
  free(local_80.x_private);
  uVar2 = (ulong)local_80.x_handy;
  if (bVar1 != 1) {
    uVar2 = 0;
  }
  return uVar2;
}

