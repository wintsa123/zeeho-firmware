// 功能：功能未能确认；可见对 vidputs_sp、tputs_sp 的调用。
// rea decompile_all
// name: FUN_0012105c
// address: 0x12105c
// body: available
// range: 0x12105c-0x12115f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012105c(long param_1,uint param_2)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar7 = *(uint *)(param_1 + 0x2f4);
  uVar1 = *(uint *)(param_1 + 0x2f8);
  if ((int)uVar7 < 0) {
    uVar7 = 0;
  }
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  uVar8 = (ulong)uVar1;
  if (((param_2 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
    vidputs_sp(param_1,param_2 & 0xffffff00,_nc_outch_sp);
  }
  tputs_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x38),
           (int)*(short *)(param_1 + 0x74) - uVar7,_nc_outch_sp);
  sVar2 = *(short *)(param_1 + 0x76);
  uVar4 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar7 << 4;
  uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
  for (; (int)uVar8 < (int)sVar2; uVar8 = (ulong)((int)uVar8 + 1)) {
    *(uint *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x28) + uVar4) + uVar5) = param_2;
    uVar5 = uVar5 + 4;
  }
  sVar3 = *(short *)(param_1 + 0x74);
  while( true ) {
    uVar7 = uVar7 + 1;
    uVar4 = uVar4 + 0x10;
    if ((int)sVar3 <= (int)uVar7) break;
    for (lVar6 = 0; (int)lVar6 < (int)sVar2; lVar6 = lVar6 + 1) {
      *(uint *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x28) + uVar4) + lVar6 * 4) =
           param_2;
    }
  }
  return;
}

