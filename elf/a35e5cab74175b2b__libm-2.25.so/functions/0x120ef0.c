// 功能：功能未能确认；检查 uVar1 与掩码 0xc00000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00120ef0
// address: 0x120ef0
// body: available
// range: 0x120ef0-0x12113b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00120ef0(undefined1 param_1 [16],undefined8 param_2,int param_3,undefined1 (*param_4) [16])

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 local_10;
  
  uVar4 = param_1._0_8_;
  uVar1 = fpcr;
  if ((uVar1 & 0xc00000) == 0) {
    auVar13 = FUN_001550b0(param_2,uVar4);
    uVar12 = auVar13._0_8_;
    *param_4 = auVar13;
    if (param_3 < 2) {
      return param_1;
    }
  }
  else {
    uVar2 = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
    fpcr = uVar2;
    auVar13 = FUN_001550b0(param_2,uVar4,uVar2);
    uVar12 = auVar13._0_8_;
    *param_4 = auVar13;
    if (param_3 < 2) goto LAB_00121124;
  }
  iVar3 = 1;
  local_10 = uVar4;
  do {
    uVar5 = FUN_001573c8(iVar3);
    iVar3 = iVar3 + 1;
    uVar5 = FUN_00154488(uVar5,uVar4);
    param_1 = FUN_00155e20(uVar5,local_10);
    uVar6 = param_1._0_8_;
    uVar7 = FUN_00155e20(local_10,0x80000000000000);
    uVar8 = FUN_00155e20(uVar5,0x80000000000000);
    uVar9 = FUN_00156600(local_10,uVar7);
    uVar7 = FUN_00154488(uVar7,uVar9);
    uVar9 = FUN_00156600(uVar5,uVar8);
    uVar8 = FUN_00154488(uVar8,uVar9);
    uVar9 = FUN_00156600(local_10,uVar7);
    uVar10 = FUN_00156600(uVar5,uVar8);
    uVar11 = FUN_00155e20(uVar7,uVar8);
    uVar11 = FUN_00156600(uVar11,uVar6);
    uVar7 = FUN_00155e20(uVar7,uVar10);
    uVar7 = FUN_00154488(uVar11,uVar7);
    uVar8 = FUN_00155e20(uVar8,uVar9);
    uVar7 = FUN_00154488(uVar7,uVar8);
    uVar8 = FUN_00155e20(uVar9,uVar10);
    uVar7 = FUN_00154488(uVar7,uVar8);
    uVar7 = FUN_001550b0(uVar7,uVar6);
    uVar5 = FUN_001550b0(param_2,uVar5);
    uVar12 = FUN_00154488(uVar5,uVar12);
    auVar13 = FUN_00154488(uVar7,uVar12);
    uVar12 = auVar13._0_8_;
    local_10 = uVar6;
  } while (param_3 != iVar3);
  *param_4 = auVar13;
  if ((uVar1 & 0xc00000) == 0) {
    return param_1;
  }
LAB_00121124:
  fpcr = uVar1;
  return param_1;
}

