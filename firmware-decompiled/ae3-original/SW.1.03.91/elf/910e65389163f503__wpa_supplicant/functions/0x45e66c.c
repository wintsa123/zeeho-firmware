// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x118 处的操作。
// rea decompile_all
// name: FUN_0045e66c
// address: 0x45e66c
// body: available
// range: 0x45e66c-0x45e73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045e66c(long param_1)

{
  byte bVar1;
  code *pcVar2;
  
  FUN_0041bce8(FUN_0045f51c,param_1,0);
  if (*(long *)(param_1 + 0xb28) != 0) {
    *(undefined8 *)(param_1 + 0x118) = 0;
    FUN_0045a114(*(undefined8 *)(param_1 + 600),0,0);
    *(undefined4 *)(param_1 + 0x134) = 0;
    FUN_004352d0(param_1);
    bVar1 = *(byte *)(*(long *)(param_1 + 0xb28) + 0x48);
    *(byte *)(*(long *)(param_1 + 0xb28) + 0x48) =
         bVar1 & 0xf8 | bVar1 & 3 | (byte)(((uint)*(undefined8 *)(param_1 + 0x3b0) >> 0xc & 1) << 2)
    ;
    FUN_00462720();
    FUN_00461400(*(undefined8 *)(param_1 + 0xb28));
    pcVar2 = *(code **)(*(long *)(param_1 + 0x240) + 0x248);
    *(undefined8 *)(param_1 + 0xb28) = 0;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined8 *)(param_1 + 0x160));
    }
    FUN_0041654c(param_1,3,
                 "CTRL-EVENT-DISCONNECTED bssid=%02x:%02x:%02x:%02x:%02x:%02x reason=%d locally_generated=1"
                 ,*(undefined1 *)(param_1 + 0x48),*(undefined1 *)(param_1 + 0x49),
                 *(undefined1 *)(param_1 + 0x4a),*(undefined1 *)(param_1 + 0x4b),
                 *(undefined1 *)(param_1 + 0x4c),*(undefined1 *)(param_1 + 0x4d),3);
  }
  return;
}

