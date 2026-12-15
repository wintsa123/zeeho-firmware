// 功能：功能未能确认；函数体调用了 FUN_0010fc48、FUN_0010e1fc。
// rea decompile_all
// name: FUN_0014c5d0
// address: 0x14c5d0
// body: available
// range: 0x14c5d0-0x14c947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014c5d0(long param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,uint param_5
                ,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int local_34;
  int local_2c;
  undefined8 local_28;
  long local_20;
  undefined1 auStack_18 [24];
  
  iVar1 = FUN_0010fc48(1);
  if (iVar1 != 0) {
    FUN_0010e1fc("ecdsa sign hash  ",param_1);
  }
  uVar2 = FUN_00162780(*(undefined8 *)(param_2 + 0xe));
  iVar1 = FUN_00125548(param_1,&local_20,uVar2);
  if (iVar1 == 0) {
    uVar4 = FUN_0016875c(uVar2);
    uVar5 = FUN_0016875c(uVar2);
    do {
      FUN_0016876c(uVar4,uVar2,0);
      FUN_001642cc(uVar4,uVar4,*(undefined8 *)(param_2 + 0xe));
      iVar3 = FUN_00163a40(uVar5,uVar4,*(undefined8 *)(param_2 + 0xe));
    } while (iVar3 == 0);
    local_28 = 0;
    uVar6 = FUN_00167cd4(0);
    uVar7 = FUN_00167cd4(0);
    uVar8 = FUN_00167cd4(0);
    uVar9 = FUN_00167cd4(0);
    FUN_00168ff8(auStack_18);
    uVar10 = FUN_00169368(*param_2,param_2[1],0,*(undefined8 *)(param_2 + 2),
                          *(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
    local_34 = 0;
    do {
      do {
        FUN_00167ed8(local_28);
        local_28 = 0;
        if (((param_5 & 2) == 0) || (param_6 == 0)) {
          local_28 = FUN_00124ea8(*(undefined8 *)(param_2 + 0xe),1);
        }
        else {
          if ((param_1 == 0) || ((*(uint *)(param_1 + 0xc) >> 2 & 1) == 0)) {
            iVar1 = 0x46;
            goto LAB_0014c8c0;
          }
          uVar11 = FUN_0016807c(param_1,&local_2c);
          iVar3 = FUN_00125024(&local_28,*(undefined8 *)(param_2 + 0xe),
                               *(undefined8 *)(param_2 + 0x1a),uVar11,local_2c + 7U >> 3,param_6,
                               local_34);
          if (iVar3 != 0) {
            iVar1 = iVar3;
            goto LAB_0014c8c0;
          }
          local_34 = local_34 + 1;
        }
        FUN_0016a20c(auStack_18,local_28,param_2 + 8,uVar10);
        iVar3 = FUN_001695f4(uVar9,0,auStack_18,uVar10);
        if (iVar3 != 0) {
          iVar1 = FUN_0010fc48(1);
          if (iVar1 != 0) {
            FUN_0010df58("ecc sign: Failed to get affine coordinates\n");
          }
          iVar1 = 8;
          goto LAB_0014c8c0;
        }
        FUN_001642cc(param_3,uVar9,*(undefined8 *)(param_2 + 0xe));
        iVar3 = FUN_00162f78(param_3,0);
      } while (iVar3 == 0);
      FUN_0016429c(uVar6,uVar4,*(undefined8 *)(param_2 + 0x1a),*(undefined8 *)(param_2 + 0xe));
      FUN_0016429c(uVar6,uVar6,param_3,*(undefined8 *)(param_2 + 0xe));
      FUN_0016429c(uVar7,uVar4,local_20,*(undefined8 *)(param_2 + 0xe));
      FUN_001626e4(uVar7,uVar7,uVar6,*(undefined8 *)(param_2 + 0xe));
      FUN_0016429c(uVar7,uVar5,uVar7,*(undefined8 *)(param_2 + 0xe));
      FUN_00163a40(uVar8,local_28,*(undefined8 *)(param_2 + 0xe));
      FUN_0016429c(param_4,uVar8,uVar7,*(undefined8 *)(param_2 + 0xe));
      iVar3 = FUN_00162f78(param_4,0);
    } while (iVar3 == 0);
    iVar3 = FUN_0010fc48(1);
    if (iVar3 != 0) {
      FUN_0010e1fc("ecdsa sign result r ",param_3);
      FUN_0010e1fc("ecdsa sign result s ",param_4);
    }
LAB_0014c8c0:
    FUN_00167ed8(uVar4);
    FUN_00167ed8(uVar5);
    FUN_001694a4(uVar10);
    FUN_00169064(auStack_18);
    FUN_00167ed8(uVar9);
    FUN_00167ed8(uVar8);
    FUN_00167ed8(uVar7);
    FUN_00167ed8(uVar6);
    FUN_00167ed8(local_28);
    if (local_20 != param_1) {
      FUN_00167ed8();
    }
  }
  return iVar1;
}

