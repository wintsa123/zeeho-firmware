// 功能：功能未能确认；函数体调用了 FUN_0011ecc4、FUN_001137b4。
// rea decompile_all
// name: FUN_00188ec0
// address: 0x188ec0
// body: available
// range: 0x188ec0-0x188ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188fc8 to 0x13a214 FUN_0013a214 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00188ec0(long *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  lVar7 = *param_1;
  uVar2 = FUN_0011ecc4(lVar7,param_2[5]);
  uVar8 = -(uVar2 >> 0x1f & 1) & 0xffffffe000000000 | (uVar2 & 0xffffffff) << 5;
  puVar3 = (undefined8 *)FUN_001137b4(param_2[6] + 8,param_2[1]);
  uVar9 = *(undefined8 *)(*(long *)(lVar7 + 0x20) + uVar8);
  if ((int)uVar2 == 1) {
    pcVar6 = "sqlite_temp_master";
    uVar5 = 0xe;
  }
  else {
    pcVar6 = "sqlite_master";
    uVar5 = 0x10;
  }
  iVar1 = FUN_001455f8(param_1,uVar5,*param_2,*puVar3,uVar9);
  if (((iVar1 == 0) && (iVar1 = FUN_001455f8(param_1,9,pcVar6,0,uVar9), iVar1 == 0)) &&
     (lVar4 = FUN_0013a18c(param_1), lVar4 != 0)) {
    FUN_00188d9c(param_1,"DELETE FROM %Q.%s WHERE name=%Q AND type=\'trigger\'",
                 *(undefined8 *)(*(long *)(lVar7 + 0x20) + uVar8),"sqlite_master",*param_2);
    FUN_0013a83c(param_1,uVar2 & 0xffffffff);
    FUN_0013a214(lVar4,0x93,uVar2 & 0xffffffff,0,0,*param_2,0);
    return;
  }
  return;
}

