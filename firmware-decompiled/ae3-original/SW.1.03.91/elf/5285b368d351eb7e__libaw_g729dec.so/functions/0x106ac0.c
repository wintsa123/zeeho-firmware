// 功能：功能未能确认；可见对 Lsp_get_quant、Lsp_prev_extract 的调用。
// rea decompile_all
// name: D_lsp
// address: 0x106ac0
// body: available
// range: 0x106ac0-0x106bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void D_lsp(long param_1,ushort *param_2,undefined8 param_3,short param_4)

{
  uint uVar1;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined1 auStack_18 [24];
  
  if (param_4 == 0) {
    uVar1 = (uint)((ulong)(long)(short)*param_2 >> 7) & 1;
    Lsp_get_quant(&lspcb1,&lspcb2,*param_2 & 0x7f,(ulong)(long)(short)param_2[1] >> 5 & 0x1f,
                  param_2[1] & 0x1f,fg + (long)(int)uVar1 * 0x50,param_1 + 0x210,&local_30,
                  fg_sum + (long)(int)uVar1 * 0x14);
    *(undefined4 *)(param_1 + 0x272) = local_20;
    *(undefined8 *)(param_1 + 0x262) = local_30;
    *(undefined8 *)(param_1 + 0x26a) = uStack_28;
    *(short *)(param_1 + 0x260) = (short)uVar1;
  }
  else {
    local_30 = *(undefined8 *)(param_1 + 0x262);
    uStack_28 = *(undefined8 *)(param_1 + 0x26a);
    local_20 = *(undefined4 *)(param_1 + 0x272);
    Lsp_prev_extract((undefined8 *)(param_1 + 0x262),auStack_18,
                     fg + (long)*(short *)(param_1 + 0x260) * 0x50,param_1 + 0x210,
                     fg_sum_inv + (long)*(short *)(param_1 + 0x260) * 0x14);
    Lsp_prev_update(auStack_18,param_1 + 0x210);
  }
  Lsf_lsp2(&local_30,param_3,10);
  return;
}

