// 功能：功能未能确认；可见对 _mcount、atbm_direct_read_reg_32 的调用。
// rea decompile_all
// name: atbm_ETF_PHY_Cont_Tx_Param_Get
// address: 0x1699e0
// body: available
// range: 0x1699e0-0x169b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_ETF_PHY_Cont_Tx_Param_Get(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  _mcount();
  if (param_1 != (undefined4 *)0x0) {
    local_4 = 0;
    atbm_direct_read_reg_32(g_hw_priv,0xacd0080,&local_4);
    uVar2 = local_4;
    local_4 = 0;
    *param_1 = uVar2;
    atbm_direct_read_reg_32(g_hw_priv,0xacd0084,&local_4);
    uVar2 = local_4;
    local_4 = 0;
    param_1[1] = uVar2;
    atbm_direct_read_reg_32(g_hw_priv,0xacd0088,&local_4);
    uVar1 = g_hw_priv;
    param_1[2] = local_4;
    local_4 = 0;
    atbm_direct_read_reg_32(uVar1,0xacd008c,&local_4);
    uVar1 = g_hw_priv;
    param_1[3] = local_4;
    local_4 = 0;
    atbm_direct_read_reg_32(uVar1,0xacd0090,&local_4);
    uVar1 = g_hw_priv;
    param_1[4] = local_4;
    local_4 = 0;
    atbm_direct_read_reg_32(uVar1,0xacd0094,&local_4);
    uVar1 = g_hw_priv;
    param_1[5] = local_4;
    local_4 = 0;
    atbm_direct_read_reg_32(uVar1,0xacd0098,&local_4);
    uVar1 = g_hw_priv;
    param_1[6] = local_4;
    local_4 = 0;
    atbm_direct_read_reg_32(uVar1,0xacd009c,&local_4);
    uVar1 = g_hw_priv;
    param_1[7] = local_4;
    local_4 = 0;
    atbm_direct_read_reg_32(uVar1,0xacd0100,&local_4);
    uVar1 = g_hw_priv;
    param_1[8] = local_4;
    local_4 = 0;
    atbm_direct_read_reg_32(uVar1,0xacd0104,&local_4);
    uVar1 = g_hw_priv;
    param_1[9] = local_4;
    local_4 = 0;
    atbm_direct_read_reg_32(uVar1,0xacd010c,&local_4);
    param_1[0xb] = local_4;
  }
  return;
}

