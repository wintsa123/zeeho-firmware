// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: atbm_queue_get_skb
// address: 0x14fd28
// body: available
// range: 0x14fd28-0x14fdeb inclusive
// range: 0x14fdf0-0x14fdfb inclusive
// range: 0x14fe08-0x14fe0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_queue_get_skb(long param_1,ulong param_2,undefined8 *param_3,long *param_4)

{
  code *pcVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  uVar2 = param_2 & 0xffffffff;
  _mcount();
  lVar4 = *(long *)(param_1 + 0x30);
  _raw_spin_lock_bh(param_1 + 0x84);
  if ((uint)*(byte *)(param_1 + 0x88) != ((uint)(uVar2 >> 0x10) & 0xf)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x14fdec);
    (*pcVar1)();
  }
  if ((uint)*(byte *)(param_1 + 0x89) == (uint)(uVar2 >> 0x1c)) {
    if (*(uint *)(param_1 + 8) <= ((uint)param_2 & 0xff)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x14fdfc);
      (*pcVar1)();
    }
    lVar4 = lVar4 + (param_2 & 0xff) * 0x38;
    if ((uint)*(byte *)(lVar4 + 0x37) != ((uint)(uVar2 >> 8) & 0xff)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x14fe0c);
      (*pcVar1)();
    }
    uVar3 = 0;
    *param_3 = *(undefined8 *)(lVar4 + 0x10);
    *param_4 = lVar4 + 0x30;
  }
  else {
    uVar3 = 0xfffffffe;
  }
  _raw_spin_unlock_bh(param_1 + 0x84);
  return uVar3;
}

