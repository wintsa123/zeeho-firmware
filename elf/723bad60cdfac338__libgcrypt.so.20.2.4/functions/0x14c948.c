// 功能：功能未能确认；函数体调用了 FUN_00162f78、FUN_00162fe4。
// rea decompile_all
// name: FUN_0014c948
// address: 0x14c948
// body: available
// range: 0x14c948-0x14cbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014c948(long param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  long local_50;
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
  uVar2 = FUN_00162780(*(undefined8 *)(param_2 + 0xe));
  iVar1 = FUN_00125548(param_1,&local_50,uVar2);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar4 = FUN_00167cd4();
  uVar5 = FUN_00167cd4(0);
  uVar6 = FUN_00167cd4(0);
  uVar7 = FUN_00167cd4(0);
  FUN_00168ff8(auStack_48);
  FUN_00168ff8(auStack_30);
  FUN_00168ff8(auStack_18);
  uVar8 = FUN_00169368(*param_2,param_2[1],0,*(undefined8 *)(param_2 + 2),
                       *(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
  FUN_00163a40(uVar4,param_4,*(undefined8 *)(param_2 + 0xe));
  FUN_0016429c(uVar5,local_50,uVar4,*(undefined8 *)(param_2 + 0xe));
  FUN_0016a20c(auStack_30,uVar5,param_2 + 8,uVar8);
  FUN_0016429c(uVar6,param_3,uVar4,*(undefined8 *)(param_2 + 0xe));
  FUN_0016a20c(auStack_18,uVar6,param_2 + 0x14,uVar8);
  FUN_00169d08(auStack_48,auStack_30,auStack_18,uVar8);
  iVar1 = FUN_00162f78(local_38,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0010fc48(1);
    if (iVar1 != 0) {
      pcVar9 = "ecc verify: Rejected\n";
LAB_0014cb58:
      FUN_0010df58(pcVar9);
    }
  }
  else {
    iVar1 = FUN_001695f4(uVar7,0,auStack_48,uVar8);
    if (iVar1 == 0) {
      FUN_001642cc(uVar7,uVar7,*(undefined8 *)(param_2 + 0xe));
      iVar3 = FUN_00162fe4(uVar7,param_3);
      iVar1 = 0;
      if (iVar3 == 0) goto LAB_0014caf8;
      iVar1 = FUN_0010fc48(1);
      if (iVar1 != 0) {
        FUN_0010e1fc("     x",uVar7);
        FUN_0010e1fc(&DAT_001804fe,param_3);
        FUN_0010e1fc(&DAT_00180505,param_4);
      }
    }
    else {
      iVar1 = FUN_0010fc48(1);
      if (iVar1 != 0) {
        pcVar9 = "ecc verify: Failed to get affine coordinates\n";
        goto LAB_0014cb58;
      }
    }
  }
  iVar1 = 8;
LAB_0014caf8:
  FUN_001694a4(uVar8);
  FUN_00169064(auStack_18);
  FUN_00169064(auStack_30);
  FUN_00169064(auStack_48);
  FUN_00167ed8(uVar7);
  FUN_00167ed8(uVar6);
  FUN_00167ed8(uVar5);
  FUN_00167ed8(uVar4);
  if (local_50 != param_1) {
    FUN_00167ed8();
  }
  return iVar1;
}

