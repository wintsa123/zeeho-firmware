// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa4 处的操作。
// rea decompile_all
// name: pcap_set_tstamp_precision
// address: 0x10e630
// body: available
// range: 0x10e630-0x10e6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pcap_set_tstamp_precision(long param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  uVar2 = FUN_0010e444();
  if ((int)uVar2 != 0) {
    return 0xfffffffc;
  }
  if (-1 < param_2) {
    if (*(int *)(param_1 + 0x200) == 0) {
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0xa4) = 0;
        return uVar2;
      }
    }
    else {
      lVar3 = 0;
      while ((int)lVar3 < *(int *)(param_1 + 0x200)) {
        lVar1 = lVar3 * 4;
        lVar3 = lVar3 + 1;
        if (*(int *)(*(long *)(param_1 + 0x208) + lVar1) == param_2) {
          *(int *)(param_1 + 0xa4) = param_2;
          return uVar2;
        }
      }
    }
  }
  return 0xfffffff4;
}

