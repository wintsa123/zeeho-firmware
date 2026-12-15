// 功能：功能未能确认；检查 param_3[0x1f] 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00416630
// address: 0x416630
// body: available
// range: 0x416630-0x416763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00416630(long param_1,long param_2,undefined1 *param_3,int param_4,int param_5)

{
  char *pcVar1;
  undefined8 uVar2;
  
  if (param_4 < 4) {
    return 0;
  }
  FUN_00427ff0(2,
               "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x TX status - version=%d type=%d length=%d - ack=%d"
               ,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
               *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
               *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15),*param_3,param_3[1],
               *(ushort *)(param_3 + 2) >> 8 | *(ushort *)(param_3 + 2) << 8,param_5);
  if (param_3[1] == '\x03') {
    if ((param_3 + 0x51 <= param_3 + param_4) && (param_3[4] == -2 || param_3[4] == '\x02')) {
      FUN_0041f5b0(*(undefined8 *)(param_1 + 0x988),*(undefined8 *)(param_2 + 0xc0),param_5);
    }
    if ((param_5 == 0) && (param_3 + 0x30 <= param_3 + param_4)) {
      pcVar1 = "uni";
      if ((param_3[0x1f] & 0x80) == 0) {
        pcVar1 = "broad";
      }
      FUN_00428a48(param_1,param_2 + 0x10,2,1,"did not Ack EAPOL-Key frame (%scast index=%d)",pcVar1
                   ,param_3[0x1f] & 0x7f);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

