// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: atbm_ieee80211_get_he_iftype_cap
// address: 0x10e5b0
// body: available
// range: 0x10e5b0-0x10e72b inclusive
// range: 0x10e730-0x10e743 inclusive
// range: 0x10e748-0x10e753 inclusive
// range: 0x10e758-0x10e763 inclusive
// range: 0x10e768-0x10e783 inclusive
// range: 0x10e788-0x10e7a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long atbm_ieee80211_get_he_iftype_cap(long param_1,long param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  long lVar2;
  
  _mcount();
  if (*(int *)(param_2 + 0x10) == 0) {
    lVar2 = *(long *)(param_1 + 0x28);
    if (lVar2 == 0) {
      return 0;
    }
  }
  else {
    if (*(int *)(param_2 + 0x10) != 1) {
      return 0;
    }
    lVar2 = *(long *)(param_1 + 0x30);
    if (lVar2 == 0) {
      return 0;
    }
  }
  if (beamforming_on == 0) {
    *(byte *)(lVar2 + 0xd) = *(byte *)(lVar2 + 0xd) & 0xe3;
    *(byte *)(lVar2 + 0xb) = *(byte *)(lVar2 + 0xb) & 0xf2;
  }
  else {
    *(byte *)(lVar2 + 0xd) = *(byte *)(lVar2 + 0xd) | 0x1c;
    *(byte *)(lVar2 + 0xb) = *(byte *)(lVar2 + 0xb) | 0xd;
  }
  if (he_rx_mcs == 1) {
    *(undefined2 *)(lVar2 + 0x12) = 0xfffd;
  }
  else if (he_rx_mcs == 2) {
    *(undefined2 *)(lVar2 + 0x12) = 0xfffe;
  }
  else if (he_rx_mcs == 0) {
    *(undefined2 *)(lVar2 + 0x12) = 0xfffc;
  }
  if (he_tx_mcs == 1) {
    *(undefined2 *)(lVar2 + 0x14) = 0xfffd;
    cVar1 = *(char *)(param_4 + 0xc50);
  }
  else {
    if (he_tx_mcs == 2) {
      *(undefined2 *)(lVar2 + 0x14) = 0xfffe;
    }
    else if (he_tx_mcs == 0) {
      *(undefined2 *)(lVar2 + 0x14) = 0xfffc;
    }
    cVar1 = *(char *)(param_4 + 0xc50);
  }
  if (cVar1 == '\0') {
    if (*(int *)(param_2 + 0x10) == 0) {
      *(byte *)(lVar2 + 7) = *(byte *)(lVar2 + 7) & 0xfd;
      return lVar2;
    }
    *(byte *)(lVar2 + 7) = *(byte *)(lVar2 + 7) & 0xfb;
    return lVar2;
  }
  if (cVar1 != '\x01') {
    return lVar2;
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    *(byte *)(lVar2 + 7) = *(byte *)(lVar2 + 7) | 2;
    return lVar2;
  }
  *(byte *)(lVar2 + 7) = *(byte *)(lVar2 + 7) | 4;
  return lVar2;
}

