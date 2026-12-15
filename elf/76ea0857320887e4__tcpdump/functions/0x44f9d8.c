// 功能：功能未能确认；检查条件 param_4 < 4。
// rea decompile_all
// name: FUN_0044f9d8
// address: 0x44f9d8
// body: available
// range: 0x44f9d8-0x44fad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44fa68 to 0x44e62c FUN_0044e62c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044f9d8(long param_1,uint *param_2,long param_3,uint param_4)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  
  uVar4 = (ulong)param_4;
  pcVar5 = *(code **)(param_1 + 0x98);
  if (param_4 < 4) {
    (*pcVar5)(param_1,&DAT_00494094," (invalid)");
    if ((uVar4 <= *(ulong *)(param_1 + 0x80)) &&
       (param_2 <= (uint *)(*(ulong *)(param_1 + 0x80) - uVar4))) {
      return (long)param_2 + uVar4;
    }
  }
  else if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))
          ) {
    uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar2 = FUN_00451ee4(uVar1);
    (*pcVar5)(param_1,", vendor 0x%08x (%s)",uVar1,uVar2);
    lVar3 = FUN_0044e62c(param_1,param_2 + 1,param_3,param_4 - 4);
    return lVar3;
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|openflow]");
  return param_3;
}

