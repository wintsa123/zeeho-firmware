// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001206e8
// address: 0x1206e8
// body: available
// range: 0x1206e8-0x120a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001206e8(long *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  byte *pbVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  byte *pbVar15;
  long lVar16;
  byte local_118 [4];
  byte bStack_114;
  byte bStack_113;
  byte bStack_112;
  byte bStack_111;
  byte local_110;
  byte local_10f;
  byte local_10e;
  byte local_10d;
  byte local_10c;
  byte local_10b;
  byte local_10a;
  byte local_109;
  byte local_108;
  byte abStack_100 [256];
  
  plVar14 = (long *)param_1[5];
  lVar13 = plVar14[1];
  if (lVar13 == 0) {
    iVar4 = (*(code *)plVar14[3])();
    if (iVar4 != 0) {
      puVar6 = (undefined1 *)*plVar14;
      lVar13 = plVar14[1];
      goto LAB_00120718;
    }
LAB_00120788:
    uVar8 = 0;
  }
  else {
    puVar6 = (undefined1 *)*plVar14;
LAB_00120718:
    uVar1 = *puVar6;
    lVar13 = lVar13 + -1;
    if (lVar13 == 0) {
      iVar4 = (*(code *)plVar14[3])(param_1);
      if (iVar4 == 0) goto LAB_00120788;
      puVar6 = (undefined1 *)*plVar14;
      lVar13 = plVar14[1];
    }
    else {
      puVar6 = puVar6 + 1;
    }
    lVar13 = lVar13 + -1;
    pbVar15 = puVar6 + 1;
    lVar16 = (ulong)CONCAT11(uVar1,*puVar6) - 2;
    while (0x10 < lVar16) {
      if (lVar13 == 0) {
        iVar4 = (*(code *)plVar14[3])(param_1);
        if (iVar4 == 0) goto LAB_00120788;
        pbVar15 = (byte *)*plVar14;
        lVar13 = plVar14[1];
      }
      lVar9 = *param_1;
      bVar2 = *pbVar15;
      lVar13 = lVar13 + -1;
      iVar4 = 0;
      *(undefined4 *)(lVar9 + 0x28) = 0x52;
      *(uint *)(lVar9 + 0x2c) = (uint)bVar2;
      (**(code **)(lVar9 + 8))(param_1,1);
      local_118[0] = 0;
      lVar9 = 1;
      pbVar10 = pbVar15 + 1;
      do {
        if (lVar13 == 0) {
          iVar5 = (*(code *)plVar14[3])(param_1);
          if (iVar5 == 0) goto LAB_00120788;
          pbVar10 = (byte *)*plVar14;
          lVar13 = plVar14[1];
        }
        pbVar15 = pbVar10 + 1;
        bVar3 = *pbVar10;
        local_118[lVar9] = bVar3;
        lVar9 = lVar9 + 1;
        lVar13 = lVar13 + -1;
        iVar4 = iVar4 + (uint)bVar3;
        pbVar10 = pbVar15;
      } while (lVar9 != 0x11);
      lVar9 = *param_1;
      *(undefined4 *)(lVar9 + 0x28) = 0x58;
      *(uint *)(lVar9 + 0x2c) = (uint)local_118[1];
      *(uint *)(lVar9 + 0x30) = (uint)local_118[2];
      *(uint *)(lVar9 + 0x34) = (uint)local_118[3];
      *(uint *)(lVar9 + 0x38) = (uint)bStack_114;
      *(uint *)(lVar9 + 0x3c) = (uint)bStack_113;
      *(uint *)(lVar9 + 0x40) = (uint)bStack_112;
      *(uint *)(lVar9 + 0x44) = (uint)bStack_111;
      *(uint *)(lVar9 + 0x48) = (uint)local_110;
      (**(code **)(lVar9 + 8))(param_1,2);
      lVar9 = *param_1;
      *(undefined4 *)(lVar9 + 0x28) = 0x58;
      *(uint *)(lVar9 + 0x2c) = (uint)local_10f;
      *(uint *)(lVar9 + 0x30) = (uint)local_10e;
      *(uint *)(lVar9 + 0x34) = (uint)local_10d;
      *(uint *)(lVar9 + 0x38) = (uint)local_10c;
      *(uint *)(lVar9 + 0x3c) = (uint)local_10b;
      *(uint *)(lVar9 + 0x40) = (uint)local_10a;
      *(uint *)(lVar9 + 0x44) = (uint)local_109;
      *(uint *)(lVar9 + 0x48) = (uint)local_108;
      (**(code **)(lVar9 + 8))(param_1,2);
      if ((0x100 < iVar4) || (lVar16 + -0x11 < (long)iVar4)) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 9;
        (*(code *)*puVar7)(param_1);
      }
      for (lVar9 = 0; (int)lVar9 < iVar4; lVar9 = lVar9 + 1) {
        if (lVar13 == 0) {
          iVar5 = (*(code *)plVar14[3])(param_1);
          if (iVar5 == 0) goto LAB_00120788;
          pbVar15 = (byte *)*plVar14;
          lVar13 = plVar14[1];
        }
        lVar13 = lVar13 + -1;
        abStack_100[lVar9] = *pbVar15;
        pbVar15 = pbVar15 + 1;
      }
      lVar16 = (lVar16 + -0x11) - (long)iVar4;
      memset(abStack_100 + iVar4,0,(long)(0x100 - iVar4));
      uVar11 = (uint)bVar2;
      if ((bVar2 >> 4 & 1) == 0) {
        if (3 < uVar11) {
          puVar7 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar7 + 5) = 0x1f;
          *(uint *)((long)puVar7 + 0x2c) = uVar11;
          (*(code *)*puVar7)(param_1);
        }
        lVar9 = (ulong)bVar2 + 0x1d;
      }
      else {
        uVar11 = uVar11 - 0x10;
        if (3 < uVar11) {
          puVar7 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar7 + 5) = 0x1f;
          *(uint *)((long)puVar7 + 0x2c) = uVar11;
          (*(code *)*puVar7)(param_1);
        }
        lVar9 = (long)(int)uVar11 + 0x21;
      }
      plVar12 = param_1 + lVar9;
      if (*plVar12 == 0) {
        lVar9 = FUN_001162fc(param_1);
        *plVar12 = lVar9;
      }
      puVar7 = (undefined8 *)*plVar12;
      *puVar7 = CONCAT17(bStack_111,
                         CONCAT16(bStack_112,
                                  CONCAT15(bStack_113,
                                           CONCAT14(bStack_114,
                                                    CONCAT13(local_118[3],
                                                             CONCAT12(local_118[2],
                                                                      CONCAT11(local_118[1],
                                                                               local_118[0])))))));
      puVar7[1] = CONCAT17(local_109,
                           CONCAT16(local_10a,
                                    CONCAT15(local_10b,
                                             CONCAT14(local_10c,
                                                      CONCAT13(local_10d,
                                                               CONCAT12(local_10e,
                                                                        CONCAT11(local_10f,local_110
                                                                                )))))));
      *(byte *)(puVar7 + 2) = local_108;
      memcpy((void *)(*plVar12 + 0x11),abStack_100,0x100);
    }
    if (lVar16 != 0) {
      puVar7 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar7 + 5) = 0xc;
      (*(code *)*puVar7)(param_1);
    }
    uVar8 = 1;
    *plVar14 = (long)pbVar15;
    plVar14[1] = lVar13;
  }
  return uVar8;
}

