// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_001199f4
// address: 0x1199f4
// body: available
// range: 0x1199f4-0x119a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x119a4c to 0x10fa74 FUN_0010fa74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001199f4(undefined8 param_1,long param_2,uint *param_3,int param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  
  uVar3 = *(uint *)(param_2 + 0x4c);
  uVar4 = *param_3;
  if (param_4 == 0) {
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    uVar3 = uVar3 >> 0x18;
  }
  uVar5 = *(uint *)(param_2 + 0x2c);
  if (param_4 == 0) {
    uVar5 = uVar5 >> 0x18;
  }
  uVar6 = (ushort)param_3[1];
  uVar1 = (ulong)((uint)(uVar6 >> 8) | (uVar6 & 0xff00ff) << 8);
  if (param_4 != 0) {
    uVar1 = (ulong)uVar6;
  }
  uVar6 = *(ushort *)((long)param_3 + 6);
  uVar2 = (ulong)((uint)(uVar6 >> 8) | (uVar6 & 0xff00ff) << 8);
  if (param_4 != 0) {
    uVar2 = (ulong)uVar6;
  }
  FUN_0010fa74(param_1,uVar1 + ((ulong)uVar4 << ((ulong)uVar3 & 0x3f)) << ((ulong)uVar5 & 0x3f),
               uVar2 << ((ulong)uVar5 & 0x3f));
  return;
}

