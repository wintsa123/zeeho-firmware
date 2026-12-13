// 功能：功能未能确认；可见对 _mcount、ieee80211_hdrlen 的调用。
// rea decompile_all
// name: ieee80211_rx_h_michael_mic_verify
// address: 0x13fdc8
// body: available
// range: 0x13fdc8-0x13fe63 inclusive
// range: 0x13fe68-0x13feef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_rx_h_michael_mic_verify(long *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *param_1;
  uVar1 = *(uint *)(lVar5 + 0x3c);
  if ((uVar1 >> 0x10 & 1) != 0) {
    return 0;
  }
  if ((**(ushort **)(lVar5 + 200) & 0x4c) != 8) {
    return 0;
  }
  if ((uVar1 & 0x18) == 0) {
    lVar4 = param_1[4];
    if (lVar4 == 0) {
      return 0;
    }
    if (*(int *)(lVar4 + 0x1e8) != 0xfac02) {
      return 0;
    }
    if ((uVar1 >> 1 & 1) == 0) {
      return 0;
    }
    lVar3 = 0;
    if ((*(int *)(param_1[2] + 0xc70) == 3) &&
       (lVar3 = (long)*(char *)(lVar4 + 0x1f0), *(char *)(lVar4 + 0x1f0) != '\0')) {
      return 1;
    }
    if ((uVar1 & 1) != 0) goto LAB_0013fed8;
    iVar2 = ieee80211_hdrlen(**(ushort **)(lVar5 + 200),uVar1,lVar3);
    if (*(uint *)(lVar5 + 0x78) < iVar2 + 8U) {
      return 1;
    }
    skb_trim(lVar5,*(uint *)(lVar5 + 0x78) - 8);
    lVar5 = param_1[4];
  }
  else {
    if ((uVar1 & 1) != 0) {
LAB_0013fed8:
      printk(&DAT_002be630,atbm_log);
      return 1;
    }
    if ((uVar1 >> 4 & 1) != 0) {
      return 0;
    }
    lVar5 = param_1[4];
    if (lVar5 == 0) {
      return 0;
    }
  }
  *(undefined4 *)(lVar5 + (long)(int)param_1[6] * 0x18 + 0x4c) =
       *(undefined4 *)((long)param_1 + 0x3c);
  *(short *)(param_1[4] + (long)(int)param_1[6] * 0x18 + 0x50) = (short)param_1[8];
  return 0;
}

