// 功能：功能未能确认；函数体调用了 FUN_00162f78、FUN_00162fe4。
// rea decompile_all
// name: FUN_0014e34c
// address: 0x14e34c
// body: available
// range: 0x14e34c-0x14e667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0014e34c(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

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
  char *pcVar10;
  undefined8 uVar11;
  undefined1 auStack_48 [16];
  undefined8 local_38;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  iVar1 = FUN_00162f78(param_3,0);
  if ((((iVar1 < 1) || (iVar1 = FUN_00162fe4(param_3,*(undefined8 *)(param_2 + 0xe)), -1 < iVar1))
      || (iVar1 = FUN_00162f78(param_4,0), iVar1 < 1)) ||
     (iVar1 = FUN_00162fe4(param_4,*(undefined8 *)(param_2 + 0xe)), -1 < iVar1)) {
    return 8;
  }
  uVar2 = FUN_00167cd4(0);
  uVar3 = FUN_00167cd4(0);
  uVar4 = FUN_00167cd4(0);
  uVar5 = FUN_00167cd4(0);
  uVar6 = FUN_00167cd4(0);
  uVar7 = FUN_00167cd4(0);
  uVar8 = FUN_00167cd4(0);
  FUN_00168ff8(auStack_48);
  FUN_00168ff8(auStack_30);
  FUN_00168ff8(auStack_18);
  uVar9 = FUN_00169368(*param_2,param_2[1],0,*(undefined8 *)(param_2 + 2),
                       *(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
  FUN_001642cc(uVar3,param_1,*(undefined8 *)(param_2 + 0xe));
  iVar1 = FUN_00162f78(uVar3,0);
  if (iVar1 == 0) {
    FUN_001684f8(uVar3,1);
  }
  FUN_00163a40(uVar6,uVar3,*(undefined8 *)(param_2 + 0xe));
  FUN_0016429c(uVar4,param_4,uVar6,*(undefined8 *)(param_2 + 0xe));
  FUN_0016429c(uVar7,param_3,uVar6,*(undefined8 *)(param_2 + 0xe));
  FUN_00162714(uVar5,uVar8,uVar7,*(undefined8 *)(param_2 + 0xe));
  FUN_0016a20c(auStack_30,uVar4,param_2 + 8,uVar9);
  FUN_0016a20c(auStack_18,uVar5,param_2 + 0x14,uVar9);
  FUN_00169d08(auStack_48,auStack_30,auStack_18,uVar9);
  iVar1 = FUN_00162f78(local_38,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0010fc48(1);
    if (iVar1 != 0) {
      pcVar10 = "ecc verify: Rejected\n";
LAB_0014e5a8:
      FUN_0010df58(pcVar10);
    }
  }
  else {
    iVar1 = FUN_001695f4(uVar2,0,auStack_48,uVar9);
    if (iVar1 == 0) {
      FUN_001642cc(uVar2,uVar2,*(undefined8 *)(param_2 + 0xe));
      iVar1 = FUN_00162fe4(uVar2,param_3);
      if (iVar1 == 0) {
        iVar1 = FUN_0010fc48(1);
        if (iVar1 != 0) {
          FUN_0010df58("ecc verify: Accepted\n");
        }
        uVar11 = 0;
        goto LAB_0014e544;
      }
      iVar1 = FUN_0010fc48(1);
      if (iVar1 != 0) {
        FUN_0010e1fc("     x",uVar2);
        FUN_0010e1fc(&DAT_001804fe,param_3);
        FUN_0010e1fc(&DAT_00180505,param_4);
        pcVar10 = "ecc verify: Not verified\n";
        goto LAB_0014e5a8;
      }
    }
    else {
      iVar1 = FUN_0010fc48(1);
      if (iVar1 != 0) {
        pcVar10 = "ecc verify: Failed to get affine coordinates\n";
        goto LAB_0014e5a8;
      }
    }
  }
  uVar11 = 8;
LAB_0014e544:
  FUN_001694a4(uVar9);
  FUN_00169064(auStack_18);
  FUN_00169064(auStack_30);
  FUN_00169064(auStack_48);
  FUN_00167ed8(uVar8);
  FUN_00167ed8(uVar7);
  FUN_00167ed8(uVar6);
  FUN_00167ed8(uVar5);
  FUN_00167ed8(uVar4);
  FUN_00167ed8(uVar2);
  FUN_00167ed8(uVar3);
  return uVar11;
}

