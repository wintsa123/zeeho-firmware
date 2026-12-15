// 功能：功能未能确认；可见对 nettle_memxor 的调用。
// rea decompile_all
// name: nettle_ccm_update
// address: 0x10efa8
// body: available
// range: 0x10efa8-0x10f0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f09c to 0x108d60 nettle_memxor (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_ccm_update(long param_1,undefined8 param_2,code *param_3,long param_4,ulong param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar3 = (ulong)uVar2;
  if (uVar3 + param_4 < 0x10) {
    nettle_memxor(param_1 + uVar3 + 0x10,param_5,param_4);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (int)param_4;
  }
  else {
    if (uVar2 == 0) {
      uVar3 = param_5;
    }
    else {
      nettle_memxor(param_1 + uVar3 + 0x10,param_5,0x10 - uVar2);
      iVar4 = *(int *)(param_1 + 0x20);
      (*param_3)(param_2,0x10,param_1 + 0x10);
      uVar3 = param_5 + (0x10 - iVar4);
    }
    lVar1 = param_1 + 0x10;
    while (uVar3 + 0x10 < param_5 + param_4) {
      nettle_memxor(lVar1,uVar3,0x10);
      (*param_3)(param_2,0x10,lVar1,lVar1);
      uVar3 = uVar3 + 0x10;
    }
    uVar5 = (param_5 + param_4) - uVar3;
    iVar4 = (int)uVar5;
    *(int *)(param_1 + 0x20) = iVar4;
    if (iVar4 != 0) {
      nettle_memxor(param_1 + 0x10,uVar3,uVar5 & 0xffffffff);
      return;
    }
  }
  return;
}

