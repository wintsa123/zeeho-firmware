// 功能：功能未能确认；检查条件 param_4 < 1。
// rea decompile_all
// name: FUN_00121938
// address: 0x121938
// body: available
// range: 0x121938-0x121d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00121938(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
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
  undefined8 local_60;
  undefined8 local_10;
  
  if (param_4 < 1) {
    return ZEXT816(0);
  }
  uVar2 = FUN_00155e20(param_1,param_3);
  iVar1 = 0;
  local_60 = 0;
  local_10 = 0;
  do {
    uVar3 = FUN_001573c8(iVar1);
    iVar1 = iVar1 + 1;
    uVar3 = FUN_00154488(uVar3,param_2);
    uVar4 = FUN_001550b0(param_1,uVar3);
    uVar5 = FUN_00155e20(uVar3,uVar4);
    uVar6 = FUN_00155e20(uVar4,0x80000000000000);
    uVar7 = FUN_00155e20(uVar3,0x80000000000000);
    uVar8 = FUN_00156600(uVar4,uVar6);
    uVar6 = FUN_00154488(uVar6,uVar8);
    uVar8 = FUN_00156600(uVar3,uVar7);
    uVar7 = FUN_00154488(uVar7,uVar8);
    uVar8 = FUN_00156600(uVar4,uVar6);
    uVar9 = FUN_00156600(uVar3,uVar7);
    uVar10 = FUN_00156600(param_1,uVar5);
    uVar11 = FUN_00155e20(uVar6,uVar7);
    uVar5 = FUN_00156600(uVar11,uVar5);
    uVar11 = FUN_00155e20(uVar6,uVar9);
    uVar5 = FUN_00154488(uVar5,uVar11);
    uVar7 = FUN_00155e20(uVar7,uVar8);
    uVar5 = FUN_00154488(uVar5,uVar7);
    uVar7 = FUN_00155e20(uVar8,uVar9);
    uVar5 = FUN_00154488(uVar5,uVar7);
    uVar5 = FUN_00156600(uVar10,uVar5);
    uVar5 = FUN_001550b0(uVar5,uVar3);
    uVar3 = FUN_00155e20(uVar3);
    uVar3 = FUN_001550b0(uVar2,uVar3);
    uVar3 = FUN_00156600(uVar5,uVar3);
    uVar5 = FUN_00155e20(uVar4,local_10);
    uVar7 = FUN_00155e20(local_10,0x80000000000000);
    uVar9 = FUN_00156600(local_10,uVar7);
    uVar7 = FUN_00154488(uVar7,uVar9);
    uVar9 = FUN_00156600(local_10,uVar7);
    uVar10 = FUN_00154488(uVar4,local_10);
    uVar11 = FUN_00154488(uVar10,uVar5);
    uVar12 = FUN_00155e20(uVar7,uVar6);
    uVar12 = FUN_00156600(uVar12,uVar5);
    uVar7 = FUN_00155e20(uVar7,uVar8);
    uVar7 = FUN_00154488(uVar12,uVar7);
    uVar6 = FUN_00155e20(uVar9,uVar6);
    uVar6 = FUN_00154488(uVar7,uVar6);
    uVar7 = FUN_00155e20(uVar9,uVar8);
    uVar6 = FUN_00154488(uVar6,uVar7);
    uVar7 = FUN_00156600(local_10,uVar10);
    uVar7 = FUN_00154488(uVar7,uVar4);
    uVar8 = FUN_00156600(uVar10,uVar11);
    uVar5 = FUN_00154488(uVar8,uVar5);
    uVar5 = FUN_00154488(uVar7,uVar5);
    uVar5 = FUN_00154488(uVar6,uVar5);
    uVar4 = FUN_00155e20(uVar4,local_60);
    uVar4 = FUN_00154488(uVar5,uVar4);
    uVar4 = FUN_00154488(uVar4,uVar3);
    uVar5 = FUN_00154488(local_10,local_60);
    uVar3 = FUN_00155e20(uVar5,uVar3);
    uVar3 = FUN_00154488(uVar4,uVar3);
    local_60 = FUN_00154488(local_60,uVar3);
    local_10 = uVar11;
  } while (param_4 != iVar1);
  auVar13 = FUN_00154488(uVar11,local_60);
  return auVar13;
}

