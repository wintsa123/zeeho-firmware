// 功能：功能未能确认；可见对 dbgprintf、gnutls_record_get_direction 的调用。
// rea decompile_all
// name: FUN_00105430
// address: 0x105430
// body: available
// range: 0x105430-0x1054ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105430(long param_1,long param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_2 + 0x20) == 1) {
    if ((param_3 == 1) && (iVar1 = FUN_0010517c(param_2), iVar1 != 0)) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      dbgprintf("nsdsel_gtls: data already present in buffer, initiating dummy select %p->iBufferRcvReady=%d\n"
                ,param_1);
      return 0;
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      iVar1 = gnutls_record_get_direction(*(undefined8 *)(param_2 + 0x38));
      if (iVar1 == 0) {
        param_3 = 1;
      }
      else {
        param_3 = 2;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x001054a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_001176f0)(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_2 + 0x10),param_3);
  return uVar2;
}

