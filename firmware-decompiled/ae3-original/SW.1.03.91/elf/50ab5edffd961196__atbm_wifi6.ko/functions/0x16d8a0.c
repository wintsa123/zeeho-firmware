// 功能：功能未能确认；可见对 _mcount、wsm_read_shmem 的调用。
// rea decompile_all
// name: atbm_internal_get_start_rx_results
// address: 0x16d8a0
// body: available
// range: 0x16d8a0-0x16d9bb inclusive
// range: 0x16d9c0-0x16da2b inclusive
// range: 0x16da30-0x16da4b inclusive
// range: 0x16da50-0x16da73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
atbm_internal_get_start_rx_results(undefined8 param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int local_10;
  int iStack_c;
  int local_8;
  int iStack_4;
  
  _mcount();
  local_10 = 0;
  iStack_c = 0;
  local_8 = 0;
  iStack_4 = 0;
  if (ETF_bStartRx == '\0') {
    return 0xffffffa1;
  }
  iVar1 = wsm_read_shmem(param_1,0xacd002c,&local_10,4);
  if (((iVar1 == 0) && (iVar1 = wsm_read_shmem(param_1,0xacd0024,&iStack_c,4), iVar1 == 0)) &&
     (iVar1 = wsm_read_shmem(param_1,0xacd012c,&local_8,4), iVar1 == 0)) {
    iVar1 = wsm_read_shmem(param_1,0xacd0130,&iStack_4,4);
    if (iVar1 == 0) {
      if (g_RxMode == 0) {
        *param_2 = local_10 - iStack_c;
        *param_3 = iStack_c;
      }
      else if (g_RxMode == 1) {
        *param_2 = local_8 - iStack_4;
        *param_3 = iStack_4;
      }
      else if (g_RxMode == 2) {
        *param_2 = (local_10 + local_8) - (iStack_c + iStack_4);
        *param_3 = iStack_c + iStack_4;
      }
      if (*(int *)(g_hw_priv + 0x1440) == 0x5a) {
        atbm_direct_read_reg_32(g_hw_priv,0xac80cd8);
      }
      else if ((*(int *)(g_hw_priv + 0x1440) == 0x30) || (*(int *)(g_hw_priv + 0x1440) == 0x5c)) {
        atbm_direct_read_reg_32(g_hw_priv,0xac80c30);
      }
      *param_4 = 0;
      return 0;
    }
  }
  return 0xffffffea;
}

