// 功能：功能未能确认；可见对 SUB86、SUB81 的调用。
// rea decompile_all
// name: FUN_0012c1e8
// address: 0x12c1e8
// body: available
// range: 0x12c1e8-0x12c697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012c1e8(long param_1,long param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  uint local_40 [8];
  undefined4 local_20;
  uint auStack_1c [2];
  undefined4 uStack_14;
  undefined4 local_10;
  uint uStack_c;
  uint local_8;
  uint uStack_4;
  
  iVar6 = FUN_0011404c();
  if ((iVar6 == 0) && (DAT_001aa828 == 0)) {
    DAT_001aa828 = 1;
    lVar8 = FUN_0012c698();
    if (((lVar8 == 0) &&
        (((lVar8 = FUN_0012c764(), lVar8 == 0 && (lVar8 = FUN_0012c838(), lVar8 == 0)) &&
         (lVar8 = FUN_0011c4d0("AES",FUN_0012c1e8,FUN_0012bcb4,FUN_0012cc04,9,0x10,0x208),
         lVar8 == 0)))) &&
       (lVar8 = FUN_0011beb8("AES",FUN_0012c1e8,FUN_0012bcb4,FUN_0012cae8,10,0x10,0x208), lVar8 == 0
       )) {
      lVar8 = FUN_0011c1d4("AES",FUN_0012c1e8,FUN_0012bcb4,FUN_0012ca20,10,0x10,0x208);
    }
    DAT_001aa830 = lVar8;
    if (lVar8 == 0) goto LAB_0012c2f4;
    FUN_0010dde0("%s\n",lVar8);
  }
  if (DAT_001aa830 != 0) {
    return 0x32;
  }
LAB_0012c2f4:
  if (param_3 == 0x10) {
    iVar6 = 4;
    iVar18 = 10;
  }
  else if (param_3 == 0x18) {
    iVar6 = 6;
    iVar18 = 0xc;
  }
  else {
    if (param_3 != 0x20) {
      return 0x2c;
    }
    iVar6 = 8;
    iVar18 = 0xe;
  }
  *(int *)(param_1 + 0x1e0) = iVar18;
  uVar9 = FUN_00112a68();
  bVar1 = *(byte *)(param_1 + 0x1e4) & 0xfc;
  *(byte *)(param_1 + 0x1e4) = bVar1;
  if ((uVar9 & 0x10000) == 0) {
    *(undefined1 **)(param_1 + 0x1e8) = &LAB_0012c1d8;
    *(undefined1 **)(param_1 + 0x1f0) = &LAB_0012c1c0;
    *(code **)(param_1 + 0x1f8) = FUN_0012bc90;
    *(code **)(param_1 + 0x200) = FUN_0012bca0;
  }
  else {
    *(byte *)(param_1 + 0x1e4) = bVar1 | 2;
    *(undefined1 **)(param_1 + 0x1e8) = &LAB_0012f544;
    *(undefined8 *)(param_1 + 0x1f8) = 0;
    *(undefined8 *)(param_1 + 0x200) = 0;
    *(undefined1 **)(param_1 + 0x1f0) = &LAB_0012f54c;
  }
  if ((*(byte *)(param_1 + 0x1e4) >> 1 & 1) == 0) {
    FUN_0012bc90();
    for (uVar9 = 0; (uint)uVar9 < param_3; uVar9 = uVar9 + 1) {
      *(undefined1 *)((long)local_40 + (uVar9 & 3) + (long)((int)(uint)uVar9 >> 2) * 4) =
           *(undefined1 *)(param_2 + uVar9);
    }
    lVar10 = (long)(iVar6 + -1);
    lVar8 = lVar10;
    do {
      lVar11 = lVar8 + -1;
      auStack_1c[lVar8 + -1] = local_40[lVar8];
      lVar8 = lVar11;
    } while (-1 < (int)lVar11);
    iVar7 = 0;
    iVar16 = 0;
    iVar15 = 0;
    while (iVar15 < iVar6 && iVar16 <= iVar18) {
      lVar8 = (long)iVar7;
      lVar11 = (long)iVar15;
      while( true ) {
        iVar15 = (int)lVar11;
        iVar7 = (int)lVar8;
        if (iVar6 <= iVar15 || 3 < iVar7) break;
        *(uint *)(param_1 + (long)iVar16 * 0x10 + lVar8 * 4) = auStack_1c[lVar11 + -1];
        lVar8 = lVar8 + 1;
        lVar11 = lVar11 + 1;
      }
      if (iVar7 == 4) {
        iVar16 = iVar16 + 1;
        iVar7 = 0;
      }
    }
    lVar11 = lVar10 * 4;
    lVar8 = 0;
    while (uVar5 = _local_10, uVar3 = _local_20, iVar16 <= iVar18) {
      bVar4 = local_20._1_1_;
      bVar1 = (&DAT_00172135)[(ulong)*(byte *)((long)auStack_1c + lVar11 + -3) * 4] ^ (byte)local_20
      ;
      _local_20 = CONCAT71(stack0xffffffffffffffe1,bVar1);
      stack0xffffffffffffffe2 = SUB86(uVar3,2);
      local_20._0_2_ =
           CONCAT11((&DAT_00172135)[(ulong)*(byte *)((long)auStack_1c + lVar11 + -2) * 4] ^ bVar4,
                    bVar1);
      local_20._2_1_ = SUB81(uVar3,2);
      stack0xffffffffffffffe3 = SUB85(uVar3,3);
      local_20._0_3_ =
           CONCAT12((&DAT_00172135)[(ulong)*(byte *)((long)auStack_1c + lVar11 + -1) * 4] ^
                    local_20._2_1_,(undefined2)local_20);
      local_20._3_1_ = SUB81(uVar3,3);
      auStack_1c[0] = SUB84(uVar3,4);
      uVar2 = auStack_1c[0];
      local_20 = CONCAT13((&DAT_00172135)[(ulong)(byte)local_40[lVar10 + 8] * 4] ^ local_20._3_1_,
                          (undefined3)local_20);
      _local_20 = CONCAT71(stack0xffffffffffffffe1,bVar1 ^ (byte)(&DAT_00172b7c)[lVar8]);
      if (iVar6 == 8) {
        _local_20 = CONCAT44(uVar2 ^ local_20,local_20);
        uVar2 = uVar2 ^ local_20 ^ auStack_1c[1];
        uStack_14 = uVar2 ^ uStack_14;
        stack0xffffffffffffffe8 = CONCAT44(uStack_14,uVar2);
        bVar1 = (&DAT_00172135)[(ulong)(byte)uStack_14 * 4] ^ (byte)local_10;
        local_10._1_1_ = (&DAT_00172135)[((ulong)(uStack_14 >> 8) & 0xff) * 4] ^ local_10._1_1_;
        local_10._0_2_ = CONCAT11(local_10._1_1_,bVar1);
        local_10._2_1_ = SUB81(uVar5,2);
        local_10._2_1_ = (&DAT_00172135)[((ulong)(uStack_14 >> 0x10) & 0xff) * 4] ^ local_10._2_1_;
        local_10._3_1_ = SUB81(uVar5,3);
        uStack_c = SUB84(uVar5,4);
        local_10 = CONCAT13((&DAT_00172135)[(ulong)(uStack_14 >> 0x18) * 4] ^ local_10._3_1_,
                            CONCAT12(local_10._2_1_,(undefined2)local_10));
        uStack_c = uStack_c ^ local_10;
        uVar2 = uStack_c ^ local_8;
        _local_8 = CONCAT44(uStack_4 ^ uVar2,uVar2);
      }
      else {
        puVar13 = auStack_1c;
        do {
          puVar14 = puVar13 + 1;
          *puVar13 = *puVar13 ^ puVar13[-1];
          puVar13 = puVar14;
        } while (puVar14 != auStack_1c + (ulong)(iVar6 - 2) + 1);
      }
      iVar15 = 0;
      while (iVar15 < iVar6 && iVar16 <= iVar18) {
        lVar12 = (long)iVar7;
        lVar17 = (long)iVar15;
        while( true ) {
          iVar15 = (int)lVar17;
          iVar7 = (int)lVar12;
          if (iVar6 <= iVar15 || 3 < iVar7) break;
          *(uint *)(param_1 + (long)iVar16 * 0x10 + lVar12 * 4) = auStack_1c[lVar17 + -1];
          lVar12 = lVar12 + 1;
          lVar17 = lVar17 + 1;
        }
        if (iVar7 == 4) {
          iVar16 = iVar16 + 1;
          iVar7 = 0;
        }
      }
      lVar8 = lVar8 + 1;
    }
  }
  else {
    FUN_0012f194(param_1,param_2);
  }
  return 0;
}

