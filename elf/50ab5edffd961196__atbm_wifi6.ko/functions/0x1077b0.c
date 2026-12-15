// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: ieee80211_scan_cca_notify
// address: 0x1077b0
// body: available
// range: 0x1077b0-0x107803 inclusive
// range: 0x107808-0x107873 inclusive
// range: 0x107880-0x107883 inclusive
// range: 0x107888-0x10788b inclusive
// range: 0x107898-0x10789b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_scan_cca_notify(long param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  _mcount();
  bVar3 = *(byte *)(param_2 + 0x10);
  lVar6 = *(long *)(param_1 + 0xf58);
  lVar7 = *(long *)(param_2 + 8);
  lVar8 = *(long *)(param_2 + 0x18);
  if (((uint)*(undefined8 *)(param_1 + 0xe88) >> 6 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10789c);
    (*pcVar4)();
  }
  if ((*(uint *)(param_1 + 0xf68) & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x107884);
    (*pcVar4)();
  }
  if (lVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10788c);
    (*pcVar4)();
  }
  uVar5 = 0;
  if (*(int *)(lVar6 + 0xc) != 0) {
    while( true ) {
      bVar1 = (byte)uVar5;
      lVar2 = lVar6 + (ulong)bVar1 * 8;
      uVar5 = uVar5 + 1 & 0xff;
      *(undefined1 *)
       (param_1 + 0xf58 + (long)(int)((*(ushort *)(*(long *)(lVar2 + 0x88) + 6) & 0x1fff) - 1) +
       0x14) = *(undefined1 *)(lVar7 + (ulong)bVar1);
      *(undefined1 *)
       (param_1 + 0xf58 + (long)(int)((*(ushort *)(*(long *)(lVar2 + 0x88) + 6) & 0x1fff) - 1) +
       0x114) = *(undefined1 *)(lVar8 + (ulong)bVar1);
      if (*(uint *)(lVar6 + 0xc) <= uVar5) break;
      if (bVar3 < uVar5) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x107874);
        (*pcVar4)();
      }
    }
  }
  return;
}

