// 功能：功能未能确认；可见将 1 写入 lVar1 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_0013c02c
// address: 0x13c02c
// body: available
// range: 0x13c02c-0x13c133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13c114 to 0x13f8c8 FUN_0013f8c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013c02c(long param_1,uint param_2,undefined4 param_3,long param_4,undefined8 param_5,
            undefined8 param_6)

{
  long lVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  uVar5 = (ulong)param_2;
  lVar1 = param_4 + uVar5 * 0x28;
  if ((*(int *)(lVar1 + 0x10) == 0) || (*(int *)(lVar1 + 0x14) != 0)) {
    return 1;
  }
  *(undefined4 *)(lVar1 + 0x14) = 1;
  if (param_2 < 0x1a) {
    iVar3 = FUN_0013bbd8(param_1,(&DAT_0017833c)[uVar5 * 0xe]);
    if (iVar3 == 0) {
      return 1;
    }
    ppuVar2 = &PTR_FUN_00178350 + uVar5 * 7;
    if (*(int *)(param_1 + 0x38) != 0) {
      ppuVar2 = &PTR_FUN_00178348 + uVar5 * 7;
    }
    if ((code *)*ppuVar2 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0013c0e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)*ppuVar2)(param_1,lVar1,param_3,param_5,param_6);
      return uVar4;
    }
  }
  uVar4 = FUN_0013f8c8(param_1,param_3,*(undefined4 *)(lVar1 + 0x18),
                       *(undefined8 *)(param_4 + uVar5 * 0x28),*(undefined8 *)(lVar1 + 8),param_5,
                       param_6);
  return uVar4;
}

