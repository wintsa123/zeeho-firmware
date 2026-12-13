// 功能：QPdfEnginePrivate：创建 ShadingFunction。
// rea decompile_all
// name: QPdfEnginePrivate::createShadingFunction
// address: 0x353798
// body: available
// range: 0x353798-0x354053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QPdfEnginePrivate::createShadingFunction(QGradient const*, int, int, bool, bool) */

undefined4 __thiscall
QPdfEnginePrivate::createShadingFunction
          (QPdfEnginePrivate *this,QGradient *param_1,int param_2,int param_3,bool param_4,
          bool param_5)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  uint uVar4;
  QArrayData *pQVar5;
  char cVar6;
  undefined4 uVar7;
  double *pdVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  QArrayData *pQVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  long local_40;
  undefined8 *local_38;
  QArrayData *local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  ushort local_1c;
  double local_18;
  undefined8 local_10;
  undefined4 uStack_8;
  ushort local_4;
  
  QGradient::stops();
  if (*(int *)(local_40 + 4) == 0) {
    QColor::QColor((QColor *)&local_28,2);
    local_10._0_4_ = local_28;
    local_18 = 0.0;
    local_4 = local_1c;
    FUN_002f2dc8(&local_40,&local_18);
    QColor::QColor((QColor *)&local_28,3);
    local_18 = 1.0;
    local_10._0_4_ = local_28;
    local_10._4_4_ = uStack_24;
    uStack_8 = uStack_20;
    local_4 = local_1c;
    FUN_002f2dc8(&local_40,&local_18);
  }
  lVar11 = local_40 + *(long *)(local_40 + 0x10);
  if (0.0 < *(double *)(local_40 + *(long *)(local_40 + 0x10))) {
    local_10._0_4_ = *(undefined4 *)(lVar11 + 8);
    local_10._4_4_ = (undefined4)*(undefined8 *)(lVar11 + 0xc);
    uStack_8 = (undefined4)((ulong)*(undefined8 *)(lVar11 + 0xc) >> 0x20);
    local_18 = 0.0;
    local_4 = *(ushort *)(lVar11 + 0x14);
    FUN_00357f48(&local_40,&local_18);
  }
  pdVar8 = (double *)FUN_00357288(&local_40,*(int *)(local_40 + 4) + -1);
  if (*pdVar8 < 1.0) {
    local_10._0_4_ = *(undefined4 *)(pdVar8 + 1);
    local_10._4_4_ = (undefined4)*(undefined8 *)((long)pdVar8 + 0xc);
    uStack_8 = (undefined4)((ulong)*(undefined8 *)((long)pdVar8 + 0xc) >> 0x20);
    local_18 = 1.0;
    local_4 = *(ushort *)((long)pdVar8 + 0x14);
    FUN_002f2dc8(&local_40,&local_18);
  }
  local_38 = &QArrayData::shared_null;
  uVar4 = *(int *)(local_40 + 4) - 1;
  if ((int)(_typeinfo & 0x7fffffff) < (int)uVar4) {
    FUN_0027ab48(&local_38,QArrayData::shared_null._4_4_,uVar4,0);
  }
  cVar6 = FUN_001f4c20(local_38);
  puVar12 = local_38;
  if ((cVar6 == '\0') && (puVar9 = (undefined8 *)FUN_00357528(), puVar12 != puVar9)) {
    *(byte *)((long)local_38 + 0xb) = *(byte *)((long)local_38 + 0xb) | 0x80;
  }
  iVar14 = 0;
  do {
    if ((int)uVar4 <= iVar14) {
      local_30 = (QArrayData *)&QArrayData::shared_null;
      iVar14 = (param_3 - param_2) * uVar4;
      if ((int)(_typeinfo & 0x7fffffff) < iVar14) {
        FUN_0035753c(&local_30,QArrayData::shared_null._4_4_,iVar14,0);
      }
      cVar6 = FUN_001f4c20(local_30);
      pQVar5 = local_30;
      if ((cVar6 == '\0') && (pQVar13 = (QArrayData *)FUN_003576bc(), pQVar5 != pQVar13)) {
        local_30[0xb] = (QArrayData)((byte)local_30[0xb] | 0x80);
      }
      for (; param_2 < param_3; param_2 = param_2 + 1) {
        if ((param_4) && ((param_2 & 1U) != 0)) {
          uVar16 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
          uVar17 = uVar4;
          while (0 < (int)uVar17) {
            pdVar8 = (double *)FUN_00357288(&local_40,uVar17);
            local_18 = *pdVar8;
            if (1.0 < local_18) {
              local_18 = 1.0;
            }
            else if (local_18 <= 0.0) {
              local_18 = 0.0;
            }
            local_18 = (double)(int)(param_2 + 1) - local_18;
            uVar17 = uVar17 - 1;
            pdVar8 = (double *)FUN_00357288(&local_40,uVar17);
            local_10 = *pdVar8;
            if (1.0 < local_10) {
              local_10 = 1.0;
            }
            else if (local_10 <= 0.0) {
              local_10 = 0.0;
            }
            local_10 = (double)(int)(param_2 + 1) - local_10;
            uStack_8 = *(undefined4 *)((long)local_38 + local_38[2] + uVar16 + -4);
            local_4 = CONCAT11(local_4._1_1_,1);
            FUN_00357744(&local_30,&local_18);
            uVar16 = uVar16 - 4;
          }
        }
        else {
          for (uVar16 = 0; (int)uVar16 < (int)uVar4; uVar16 = uVar16 + 1) {
            pdVar8 = (double *)FUN_00357288(&local_40,uVar16 & 0xffffffff);
            local_18 = *pdVar8;
            if (1.0 < local_18) {
              local_18 = 1.0;
            }
            else if (local_18 <= 0.0) {
              local_18 = 0.0;
            }
            local_18 = (double)param_2 + local_18;
            pdVar8 = (double *)FUN_00357288(&local_40,(int)uVar16 + 1);
            local_10 = *pdVar8;
            if (1.0 < local_10) {
              local_10 = 1.0;
            }
            else if (local_10 <= 0.0) {
              local_10 = 0.0;
            }
            local_10 = (double)param_2 + local_10;
            uStack_8 = *(undefined4 *)((long)local_38 + local_38[2] + uVar16 * 4);
            local_4 = local_4 & 0xff00;
            FUN_00357744(&local_30,&local_18);
          }
        }
      }
      dVar20 = *(double *)(local_30 + *(long *)(local_30 + 0x10));
      dVar19 = 1.0 / (*(double *)
                       (local_30 +
                       *(long *)(local_30 + 0x10) + (long)(*(int *)(local_30 + 4) + -1) * 0x18 + 8)
                     - dVar20);
      for (iVar14 = 0; iVar14 < *(int *)(local_30 + 4); iVar14 = iVar14 + 1) {
        pdVar8 = (double *)FUN_003576d0(&local_30,iVar14);
        dVar18 = *pdVar8;
        pdVar8 = (double *)FUN_003576d0(&local_30,iVar14);
        *pdVar8 = (dVar18 - dVar20) * dVar19;
        lVar11 = FUN_003576d0(&local_30,iVar14);
        dVar18 = *(double *)(lVar11 + 8);
        lVar11 = FUN_003576d0(&local_30,iVar14);
        *(double *)(lVar11 + 8) = (dVar18 - dVar20) * dVar19;
      }
      if (*(int *)(local_30 + 4) < 2) {
        uVar7 = *(undefined4 *)((long)local_38 + local_38[2]);
      }
      else {
        uVar7 = addXrefEntry(this,-1,true);
        local_28 = 0x4ff400;
        uStack_24 = 0;
        lVar11 = 0;
        FUN_00352658(&local_18,&local_28,0);
        FUN_0035145c(&local_18,"<<\n/FunctionType 3\n/Domain [0 1]\n/Bounds [");
        while (iVar14 = (int)lVar11, lVar11 = lVar11 + 1, iVar14 + 1 < *(int *)(local_30 + 4)) {
          FUN_003514a4(*(undefined8 *)(local_30 + *(long *)(local_30 + 0x10) + lVar11 * 0x18),
                       &local_18);
        }
        lVar11 = 0;
        FUN_0035145c(&local_18,"]\n/Encode [");
        while ((int)lVar11 < *(int *)(local_30 + 4)) {
          lVar3 = lVar11 * 0x18;
          lVar11 = lVar11 + 1;
          puVar2 = &DAT_004399b0;
          if (local_30[*(long *)(local_30 + 0x10) + lVar3 + 0x14] != (QArrayData)0x0) {
            puVar2 = &DAT_004399ab;
          }
          FUN_0035145c(&local_18,puVar2);
        }
        FUN_0035145c(&local_18,"]\n/Functions [");
        for (lVar11 = 0; (int)lVar11 < *(int *)(local_30 + 4); lVar11 = lVar11 + 1) {
          uVar10 = FUN_003514dc(&local_18,
                                *(undefined4 *)
                                 (local_30 + *(long *)(local_30 + 0x10) + lVar11 * 0x18 + 0x10));
          FUN_0035145c(uVar10,&DAT_004396c1);
        }
        FUN_0035145c(&local_18,"]\n>>\nendobj\n");
        FUN_00356e84(this,&local_28);
        FUN_0034ec0c(&local_18);
        FUN_002016dc(&local_28);
      }
      cVar6 = FUN_001f3758(local_30);
      if (cVar6 == '\0') {
        QArrayData::deallocate(local_30,0x18,8);
      }
      FUN_0027a798(&local_38);
      FUN_002e0664(&local_40);
      return uVar7;
    }
    uVar7 = addXrefEntry(this,-1,true);
    local_28 = 0x4ff400;
    uStack_24 = 0;
    FUN_00352658(&local_18,&local_28,0);
    iVar1 = iVar14 + 1;
    FUN_0035145c(&local_18,"<<\n/FunctionType 2\n/Domain [0 1]\n/N 1\n");
    if (param_5) {
      uVar10 = FUN_0035145c(&local_18,"/C0 [");
      lVar11 = FUN_00357288(&local_40,iVar14);
      QColor::alphaF((QColor *)(lVar11 + 8));
      uVar10 = FUN_003514a4(uVar10);
      uVar10 = FUN_0035145c(uVar10,"]\n/C1 [");
      lVar11 = FUN_00357288(&local_40,iVar1);
      QColor::alphaF((QColor *)(lVar11 + 8));
    }
    else {
      uVar10 = FUN_0035145c(&local_18,"/C0 [");
      lVar11 = FUN_00357288(&local_40,iVar14);
      QColor::redF((QColor *)(lVar11 + 8));
      uVar10 = FUN_003514a4(uVar10);
      lVar11 = FUN_00357288(&local_40,iVar14);
      QColor::greenF((QColor *)(lVar11 + 8));
      uVar10 = FUN_003514a4(uVar10);
      lVar11 = FUN_00357288(&local_40,iVar14);
      QColor::blueF((QColor *)(lVar11 + 8));
      uVar10 = FUN_003514a4(uVar10);
      uVar10 = FUN_0035145c(uVar10,"]\n/C1 [");
      lVar11 = FUN_00357288(&local_40,iVar1);
      QColor::redF((QColor *)(lVar11 + 8));
      uVar10 = FUN_003514a4(uVar10);
      lVar11 = FUN_00357288(&local_40,iVar1);
      QColor::greenF((QColor *)(lVar11 + 8));
      uVar10 = FUN_003514a4(uVar10);
      lVar11 = FUN_00357288(&local_40,iVar1);
      QColor::blueF((QColor *)(lVar11 + 8));
    }
    uVar10 = FUN_003514a4(uVar10);
    FUN_0035145c(uVar10,&DAT_00439c24);
    FUN_0035145c(&local_18,&DAT_00439832);
    FUN_00356e84(this,&local_28);
    uVar17 = *(int *)((long)local_38 + 4) + 1;
    uVar15 = *(uint *)(local_38 + 1) & 0x7fffffff;
    cVar6 = FUN_001f4c20();
    if (cVar6 == '\0') {
      if (uVar15 < uVar17) {
        lVar11 = 8;
        goto LAB_00353bb0;
      }
      puVar12 = local_38;
      puVar9 = (undefined8 *)(local_38[2] + (long)*(int *)((long)local_38 + 4) * 4);
    }
    else {
      lVar11 = (ulong)(uVar15 < uVar17) << 3;
LAB_00353bb0:
      if (uVar15 < uVar17) {
        uVar17 = *(int *)((long)local_38 + 4) + 1;
      }
      else {
        uVar17 = *(uint *)(local_38 + 1) & 0x7fffffff;
      }
      FUN_0027ab48(&local_38,*(int *)((long)local_38 + 4),uVar17,lVar11);
      puVar12 = (undefined8 *)(local_38[2] + (long)*(int *)((long)local_38 + 4) * 4);
      puVar9 = local_38;
    }
    *(undefined4 *)((long)puVar9 + (long)puVar12) = uVar7;
    *(int *)((long)local_38 + 4) = *(int *)((long)local_38 + 4) + 1;
    FUN_0034ec0c(&local_18);
    FUN_002016dc(&local_28);
    iVar14 = iVar1;
  } while( true );
}

