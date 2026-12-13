// 功能：功能未能确认；函数体调用了 FUN_0034d960、FUN_0034d928。
// rea decompile_all
// name: FUN_00348b50
// address: 0x348b50
// body: available
// range: 0x348b50-0x348c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00348b50(undefined8 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  int local_20;
  undefined4 uStack_1c;
  uint local_18;
  
  piVar2 = (int *)FUN_0034d960();
  iVar4 = *piVar2;
  lVar3 = FUN_0034d928(param_1,iVar4);
  local_18 = (uint)(*(int *)(lVar3 + 0xc) == param_2);
  uStack_1c = 0;
  dVar6 = 128.0;
  local_20 = iVar4;
  do {
    auVar8 = FUN_00348754(param_1,&local_20);
    local_18 = auVar8._8_4_;
    local_20 = auVar8._0_4_;
    uStack_1c = auVar8._4_4_;
    FUN_0034d97c(&local_20);
    iVar1 = local_20;
    dVar5 = (double)FUN_00348abc(param_1,param_2,param_3,local_20);
    if (dVar5 < dVar6) {
      dVar6 = dVar5;
      iVar4 = iVar1;
    }
  } while (iVar1 != *piVar2);
  uStack_1c = 1;
  local_18 = 0;
  local_20 = iVar4;
  lVar3 = FUN_0034d928(param_1,iVar4);
  if (param_2 != *(int *)(lVar3 + 0x10)) {
    FUN_0034d97c(&local_20);
  }
  auVar7._4_4_ = uStack_1c;
  auVar7._0_4_ = local_20;
  auVar7._8_4_ = local_18;
  auVar7._12_4_ = 0;
  return auVar7;
}

