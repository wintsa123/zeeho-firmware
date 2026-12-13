// 功能：功能未能确认；函数体调用了 FUN_0014cce0、FUN_001684f8。
// rea decompile_all
// name: FUN_0014cf60
// address: 0x14cf60
// body: available
// range: 0x14cf60-0x14d207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014cf60(undefined8 param_1,undefined8 param_2,int param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_4 + 4) != 1) {
    return 0x45;
  }
  if (DAT_001aa8f8 == 0) {
    DAT_001aa8f8 = FUN_0014cce0("0FFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFFD");
  }
  if (DAT_001aa900 == 0) {
    DAT_001aa900 = FUN_001684f8(0,7);
  }
  uVar3 = FUN_00168750(0);
  uVar4 = FUN_00168750(0);
  uVar5 = FUN_00168750(0);
  uVar6 = FUN_00168750(0);
  FUN_0016429c(uVar3,param_2,param_2,*(undefined8 *)(param_4 + 0x10));
  FUN_0016429c(uVar4,*(undefined8 *)(param_4 + 0x20),uVar3,*(undefined8 *)(param_4 + 0x10));
  FUN_00162504(uVar3,uVar3,1);
  FUN_001620c4(uVar4,uVar4,1);
  uVar7 = FUN_00168a2c(3);
  FUN_00164648(uVar5,uVar4,uVar7,*(undefined8 *)(param_4 + 0x10));
  FUN_00164648(uVar6,uVar4,DAT_001aa900,*(undefined8 *)(param_4 + 0x10));
  FUN_0016429c(uVar6,uVar6,uVar3,*(undefined8 *)(param_4 + 0x10));
  FUN_00164648(uVar6,uVar6,DAT_001aa8f8,*(undefined8 *)(param_4 + 0x10));
  FUN_0016429c(uVar6,uVar6,uVar3,*(undefined8 *)(param_4 + 0x10));
  FUN_0016429c(param_1,uVar6,uVar5,*(undefined8 *)(param_4 + 0x10));
  FUN_0016429c(uVar6,param_1,param_1,*(undefined8 *)(param_4 + 0x10));
  FUN_0016429c(uVar6,uVar6,uVar4,*(undefined8 *)(param_4 + 0x10));
  FUN_0016268c(uVar6,*(undefined8 *)(param_4 + 0x10),uVar6);
  iVar1 = FUN_00162fe4(uVar6,uVar3);
  if (iVar1 == 0) {
    if (DAT_001aa908 == 0) {
      DAT_001aa908 = FUN_0014cce0("2B8324804FC1DF0B2B4D00993DFBD7A72F431806AD2FE478C4EE1B274A0EA0B0"
                                 );
    }
    FUN_0016429c(param_1,param_1,DAT_001aa908,*(undefined8 *)(param_4 + 0x10));
    FUN_0016429c(uVar6,param_1,param_1,*(undefined8 *)(param_4 + 0x10));
    FUN_0016429c(uVar6,uVar6,uVar4,*(undefined8 *)(param_4 + 0x10));
    FUN_0016268c(uVar6,*(undefined8 *)(param_4 + 0x10),uVar6);
    iVar1 = FUN_00162fe4(uVar6,uVar3);
    if (iVar1 == 0) {
      uVar7 = 0x41;
      goto LAB_0014d114;
    }
  }
  uVar7 = 0;
LAB_0014d114:
  uVar2 = FUN_001627e4(param_1,0);
  if (uVar2 != (param_3 != 0)) {
    FUN_0016268c(param_1,*(undefined8 *)(param_4 + 0x10),param_1);
  }
  FUN_00167ed8(uVar6);
  FUN_00167ed8(uVar5);
  FUN_00167ed8(uVar4);
  FUN_00167ed8(uVar3);
  return uVar7;
}

