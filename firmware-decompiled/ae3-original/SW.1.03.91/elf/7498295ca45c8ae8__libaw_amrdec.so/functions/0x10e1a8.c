// 功能：功能未能确认；可见对 AudioAMRD_GAIN_init、AudioAMRD_GAIN_lag_concealment_init 的调用。
// rea decompile_all
// name: AudioAMRD_MAIN_reset
// address: 0x10e1a8
// body: available
// range: 0x10e1a8-0x10e337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_MAIN_reset(undefined4 *param_1,short param_2)

{
  memset(param_1 + 1,0,0x1f0);
  *(undefined8 *)(param_1 + 0x174) = 0;
  *(undefined8 *)(param_1 + 0x176) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x17a) = 0;
  *(undefined1 *)((long)param_1 + 0x68a) = 1;
  *(undefined2 *)(param_1 + 0x19e) = 0;
  *(undefined2 *)((long)param_1 + 0x676) = 0x40;
  *(undefined2 *)((long)param_1 + 0x66a) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x18c) = 0;
  *(undefined8 *)(param_1 + 0x18e) = 0;
  *(undefined2 *)(param_1 + 0x19b) = 8;
  *(undefined2 *)(param_1 + 0x19a) = 8;
  *(undefined2 *)((long)param_1 + 0x666) = 8;
  *(undefined2 *)(param_1 + 0x199) = 8;
  *(undefined2 *)((long)param_1 + 0x662) = 8;
  if (param_2 != 0) {
    AudioAMRD_GAIN_init((long)param_1 + 0x53a);
    *(undefined8 *)((long)param_1 + 0x50a) = 0;
    *(undefined8 *)((long)param_1 + 0x512) = 0;
    *(undefined8 *)((long)param_1 + 0x51a) = 0;
    *(undefined8 *)((long)param_1 + 0x522) = 0;
    *(undefined8 *)((long)param_1 + 0x52a) = 0;
    *(undefined8 *)((long)param_1 + 0x532) = 0;
    *(undefined8 *)(param_1 + 400) = 0;
    param_1[0x192] = 0;
    *(undefined8 *)((long)param_1 + 0x456) = 0;
    *(undefined8 *)((long)param_1 + 0x45e) = 0;
    *(undefined8 *)((long)param_1 + 0x466) = 0;
    *(undefined8 *)((long)param_1 + 0x46e) = 0;
    *(undefined8 *)((long)param_1 + 0x476) = 0;
    *(undefined8 *)((long)param_1 + 0x47e) = 0;
    *(undefined8 *)((long)param_1 + 0x486) = 0;
    *(undefined4 *)((long)param_1 + 0x48e) = 0;
    *(undefined8 *)((long)param_1 + 0x4ce) = 0;
    *(undefined8 *)((long)param_1 + 0x4d6) = 0;
    *(undefined8 *)((long)param_1 + 0x4de) = 0;
    *(undefined8 *)((long)param_1 + 0x4e6) = 0;
    *(undefined8 *)((long)param_1 + 0x4ee) = 0;
    *(undefined8 *)((long)param_1 + 0x4f6) = 0;
    *(undefined8 *)((long)param_1 + 0x4fe) = 0;
    *(undefined4 *)((long)param_1 + 0x506) = 0;
    *(undefined8 *)(param_1 + 0x193) = 0;
    param_1[0x195] = 0;
    AudioAMRD_GAIN_lag_concealment_init(param_1 + 0x196);
    *(undefined8 *)(param_1 + 0x164) = 0x5a826a6e76427d8a;
    *(undefined8 *)(param_1 + 0x166) = 0x18f930fc471d;
    *(undefined8 *)(param_1 + 0x168) = 0xa57eb8e3cf04e707;
    *(undefined8 *)(param_1 + 0x16a) = 0x5c3827689be9592;
    *(undefined8 *)(param_1 + 0x16c) = 0x10000c0008000400;
    *(undefined8 *)(param_1 + 0x16e) = 0x20001c0018001400;
    *(undefined8 *)(param_1 + 0x170) = 0x30002c0028002400;
    *(undefined8 *)(param_1 + 0x172) = 0xf003c0038003400;
    *(undefined8 *)((long)param_1 + 0x3f6) = 0x10000c0008000400;
    *(undefined8 *)((long)param_1 + 0x3fe) = 0x20001c0018001400;
    *(undefined8 *)((long)param_1 + 0x406) = 0x30002c0028002400;
    *(undefined8 *)((long)param_1 + 0x40e) = 0xf003c0038003400;
    *(undefined8 *)((long)param_1 + 0x416) = 0x10000c0008000400;
    *(undefined8 *)((long)param_1 + 0x41e) = 0x20001c0018001400;
    *(undefined8 *)((long)param_1 + 0x426) = 0x30002c0028002400;
    *(undefined8 *)((long)param_1 + 0x42e) = 0xf003c0038003400;
    *(undefined8 *)((long)param_1 + 0x436) = 0x10000c0008000400;
    *(undefined8 *)((long)param_1 + 0x43e) = 0x20001c0018001400;
    *(undefined8 *)((long)param_1 + 0x446) = 0x30002c0028002400;
    *(undefined8 *)((long)param_1 + 0x44e) = 0xf003c0038003400;
    *(undefined2 *)((long)param_1 + 0x66e) = 0;
    *(undefined2 *)(param_1 + 0x19c) = 0x5555;
    *(undefined2 *)((long)param_1 + 0x672) = 0x5555;
    *(undefined2 *)(param_1 + 0x19d) = 0x5555;
    *(undefined1 *)((long)param_1 + 0x689) = 0;
    *(undefined1 *)(param_1 + 0x1a2) = 0;
    *(undefined8 *)(param_1 + 0x15a) = 0;
    *(undefined8 *)(param_1 + 0x15c) = 0;
    *(undefined8 *)(param_1 + 0x15e) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(undefined8 *)(param_1 + 0x162) = 0;
    *(undefined8 *)(param_1 + 0x17c) = 0;
    *(undefined8 *)(param_1 + 0x17e) = 0;
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 0x182) = 0;
    *(undefined8 *)(param_1 + 0x184) = 0;
    *(undefined8 *)(param_1 + 0x186) = 0;
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 0x18a) = 0;
    AudioAMRD_DTX_reset(*(undefined8 *)(param_1 + 0x1a0),&AudioAMRD_ROM_isf);
    *(undefined2 *)((long)param_1 + 0x67a) = 0;
  }
  return;
}

