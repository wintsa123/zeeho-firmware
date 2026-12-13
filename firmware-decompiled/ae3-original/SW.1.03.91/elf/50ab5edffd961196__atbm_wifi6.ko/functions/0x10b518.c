// 功能：功能未能确认；可见对 _mcount、ieee802_11_parse_elems 的调用。
// rea decompile_all
// name: FUN_0010b518
// address: 0x10b518
// body: available
// range: 0x10b518-0x10b5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b518(long param_1,long param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  undefined1 auStack_1f0 [80];
  long local_1a0;
  byte local_31;
  
  _mcount();
  lVar2 = *(long *)(param_1 + 0x500);
  if (lVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10b5cc);
    (*pcVar1)();
  }
  ieee802_11_parse_elems(param_2 + 0x1e,param_3 + -0x1e,0,auStack_1f0,param_2 + 0x10,0);
  if (local_1a0 != 0) {
    ieee80211_send_auth(param_1,3,*(undefined2 *)(lVar2 + 0x18),0,local_1a0 + -2,(ulong)local_31 + 2
                        ,lVar2 + 0x1c,lVar2 + 0x4e,*(undefined1 *)(lVar2 + 0x5b),
                        *(undefined1 *)(lVar2 + 0x5c));
    *(undefined2 *)(lVar2 + 0x1a) = 4;
  }
  return;
}

