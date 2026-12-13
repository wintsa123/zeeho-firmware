// 功能：功能未能确认；函数体调用了 FUN_00465d5c、FUN_0041654c。
// rea decompile_all
// name: FUN_0047a180
// address: 0x47a180
// body: available
// range: 0x47a180-0x47a27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047a180(long *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar1 = FUN_00465d5c();
  if (lVar1 == 0) {
    if (1 < *(ulong *)(lVar3 + 0x38)) {
      for (uVar2 = 0; uVar2 < *(ulong *)(lVar3 + 0x38); uVar2 = uVar2 + 1) {
        param_1 = *(long **)(*(long *)(lVar3 + 0x40) + uVar2 * 8);
        lVar1 = FUN_00465d5c(param_1,param_2);
        if (lVar1 != 0) goto LAB_0047a20c;
      }
    }
  }
  else {
LAB_0047a20c:
    FUN_0041654c(param_1[0x129],3,"AP-STA-POLL-OK %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(lVar1 + 0x10),*(undefined1 *)(lVar1 + 0x11),
                 *(undefined1 *)(lVar1 + 0x12),*(undefined1 *)(lVar1 + 0x13),
                 *(undefined1 *)(lVar1 + 0x14),*(undefined1 *)(lVar1 + 0x15));
    if ((*(uint *)(lVar1 + 0x34) >> 6 & 1) != 0) {
      FUN_004161dc(2,"STA %02x:%02x:%02x:%02x:%02x:%02x ACKed pending activity poll",
                   *(undefined1 *)(lVar1 + 0x10),*(undefined1 *)(lVar1 + 0x11),
                   *(undefined1 *)(lVar1 + 0x12),*(undefined1 *)(lVar1 + 0x13),
                   *(undefined1 *)(lVar1 + 0x14),*(undefined1 *)(lVar1 + 0x15));
      *(uint *)(lVar1 + 0x34) = *(uint *)(lVar1 + 0x34) & 0xffffffbf;
    }
  }
  return;
}

