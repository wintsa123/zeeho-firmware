// 功能：功能未能确认；可见对 AudioATRCav_mallocz、AudioATRCav_set_pts_info 的调用。
// rea decompile_all
// name: AudioATRCav_new_stream
// address: 0x115948
// body: available
// range: 0x115948-0x1159fb inclusive
// range: 0x115a00-0x115a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * AudioATRCav_new_stream(long param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  
  if (0x13 < *(uint *)(param_1 + 0x20)) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)AudioATRCav_mallocz(0xe0);
  if (puVar2 != (undefined4 *)0x0) {
    lVar3 = AudioATRCav_mallocz(0x3c0);
    *(long *)(puVar2 + 2) = lVar3;
    if (lVar3 != 0) {
      if (*(long *)(param_1 + 8) != 0) {
        *(undefined4 *)(lVar3 + 8) = 0;
      }
      *puVar2 = *(undefined4 *)(param_1 + 0x20);
      puVar2[1] = param_2;
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x16) = 0;
      *(undefined8 *)(puVar2 + 0x18) = 0;
      *(undefined8 *)(puVar2 + 0x1e) = 0;
      AudioATRCav_set_pts_info(puVar2,0x21,1,90000);
      uVar1 = *(uint *)(param_1 + 0x20);
      *(undefined8 *)(puVar2 + 0x22) = 0;
      *(undefined8 *)(puVar2 + 0x2a) = 0;
      *(undefined8 *)(puVar2 + 0x2c) = 0;
      *(undefined8 *)(puVar2 + 0x2e) = 0;
      *(undefined8 *)(puVar2 + 0x30) = 0;
      *(undefined8 *)(puVar2 + 0x32) = 0;
      *(uint *)(param_1 + 0x20) = uVar1 + 1;
      *(undefined4 **)(param_1 + (ulong)uVar1 * 8 + 0x28) = puVar2;
      return puVar2;
    }
    AudioATRCav_free(puVar2);
  }
  return (undefined4 *)0x0;
}

