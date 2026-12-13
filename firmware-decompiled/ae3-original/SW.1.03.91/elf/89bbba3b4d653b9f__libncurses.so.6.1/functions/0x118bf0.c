// 功能：功能未能确认；可见对 _nc_render、_nc_synchook 的调用。
// rea decompile_all
// name: whline
// address: 0x118bf0
// body: available
// range: 0x118bf0-0x118cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 whline(short *param_1,ulong param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1 == (short *)0x0) {
    return 0xffffffff;
  }
  sVar3 = param_1[1];
  uVar4 = (sVar3 + param_3) - 1;
  plVar1 = (long *)(*(long *)(param_1 + 0x14) + (long)*param_1 * 0x10);
  uVar2 = (int)param_1[3];
  if ((int)uVar4 < (int)param_1[3]) {
    uVar2 = uVar4;
  }
  uVar7 = (ulong)uVar2;
  if (((short)plVar1[1] == -1) || ((int)sVar3 < (int)(short)plVar1[1])) {
    *(short *)(plVar1 + 1) = sVar3;
  }
  if ((*(short *)((long)plVar1 + 10) == -1) || ((int)*(short *)((long)plVar1 + 10) < (int)uVar2)) {
    *(short *)((long)plVar1 + 10) = (short)uVar2;
  }
  if ((int)param_2 == 0) {
    param_2 = (ulong)(uint)acs_map._452_4_;
  }
  uVar5 = _nc_render(param_1,param_2);
  uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
  for (; (int)sVar3 <= (int)uVar7; uVar7 = (ulong)((int)uVar7 - 1)) {
    *(undefined4 *)(*plVar1 + uVar6) = uVar5;
    uVar6 = uVar6 - 4;
  }
  _nc_synchook(param_1);
  return 0;
}

