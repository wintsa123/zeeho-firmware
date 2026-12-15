// 功能：功能未能确认；可见对 QQuickParticleAffector::isAffectedConnected、QQuickParticleAffector::affectSystem 的调用。
// rea decompile_all
// name: FUN_0011fc7c
// address: 0x11fc7c
// body: available
// range: 0x11fc7c-0x12031b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0011fc7c(double param_1,QQuickParticleAffector *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  Data *pDVar11;
  undefined8 uVar12;
  QQuickParticleAffector *pQVar13;
  long lVar14;
  undefined8 ******ppppppuVar15;
  ulong uVar16;
  undefined8 uVar17;
  int *piVar18;
  undefined8 *puVar19;
  QQuickParticleData *pQVar20;
  float fVar21;
  undefined8 *local_150;
  uint local_148;
  uint uStack_144;
  undefined8 *local_140;
  undefined8 *local_138;
  int local_130;
  undefined1 auStack_128 [8];
  undefined8 *******local_120;
  undefined8 *******pppppppuStack_118;
  int local_110;
  undefined8 *local_18;
  undefined8 *puStack_10;
  int local_8;
  
  pQVar13 = *(QQuickParticleAffector **)(param_2 + 0x80);
  if (((pQVar13 == param_2 + 0x88) && (pQVar13 == *(QQuickParticleAffector **)(param_2 + 0x78))) &&
     (pQVar13 == *(QQuickParticleAffector **)(param_2 + 0x70))) {
    cVar4 = QQuickParticleAffector::isAffectedConnected(param_2);
  }
  else {
    cVar4 = '\0';
  }
  cVar5 = FUN_0011f6c0(param_2);
  if ((cVar5 == '\0') && (cVar4 == '\0')) {
    QQuickParticleAffector::affectSystem(param_1);
    return;
  }
  if (((byte)param_2[0x20] >> 3 & 1) == 0) {
    return;
  }
  QQuickParticleAffector::updateOffsets();
  local_150 = &QListData::shared_null;
  FUN_00120910(auStack_128,*(long *)(param_2 + 0x28) + 0x40);
  for (; (local_8 != 0 && (local_18 != puStack_10)); local_18 = local_18 + 1) {
    piVar18 = (int *)*local_18;
    while (local_8 != 0) {
      cVar5 = QQuickParticleAffector::activeGroup(param_2,*piVar18);
      if (cVar5 != '\0') {
        FUN_001209e0(&local_148,piVar18 + 0xe);
        lVar9 = CONCAT44(uStack_144,local_148);
        local_138 = (undefined8 *)(lVar9 + *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 8);
        for (local_140 = (undefined8 *)(lVar9 + *(long *)(lVar9 + 0x10)); local_130 = 1,
            local_140 != local_138; local_140 = local_140 + 1) {
          pQVar20 = (QQuickParticleData *)*local_140;
          while (local_130 != 0) {
            cVar5 = QQuickParticleAffector::shouldAffect(param_2,pQVar20);
            if (cVar5 != '\0') {
              cVar5 = FUN_00120430(local_150);
              if (cVar5 == '\0') {
                puVar6 = (undefined8 *)QListData::append();
              }
              else {
                puVar6 = (undefined8 *)FUN_00120aa8(&local_150,0x7fffffff,1);
              }
              *puVar6 = pQVar20;
            }
            local_130 = 0;
          }
        }
        cVar5 = FUN_001203f4(CONCAT44(uStack_144,local_148));
        if (cVar5 == '\0') {
          QArrayData::deallocate((QArrayData *)CONCAT44(uStack_144,local_148),8,8);
        }
      }
      local_8 = 0;
    }
    local_8 = 1;
  }
  if ((undefined8 ********)local_120 != &pppppppuStack_118) {
    free(local_120);
  }
  if (*(int *)((long)local_150 + 0xc) == *(int *)(local_150 + 1)) goto LAB_001202d4;
  if (cVar4 != '\0') {
    FUN_00120998(auStack_128,&local_150);
    for (; (local_110 != 0 && (pppppppuStack_118 != local_120)); local_120 = local_120 + 1) {
      ppppppuVar15 = *local_120;
      while (local_110 != 0) {
        if (((byte)param_2[0x20] >> 2 & 1) != 0) {
          uVar1 = *(uint *)ppppppuVar15;
          uVar2 = *(uint *)((long)ppppppuVar15 + 0x74);
          local_148 = uVar2;
          uStack_144 = uVar1;
          cVar4 = FUN_00120430(*(long *)(param_2 + 0x48) + 0x10);
          if (cVar4 != '\0') {
            uVar7 = QHashData::detach_helper
                              (*(_func_void_Node_ptr_void_ptr **)(param_2 + 0x48),FUN_001203a8,
                               0x120388,0x18);
            cVar4 = FUN_001203f4(*(long *)(param_2 + 0x48) + 0x10);
            if (cVar4 == '\0') {
              QHashData::free_helper(*(_func_void_Node_ptr **)(param_2 + 0x48));
            }
            *(undefined8 *)(param_2 + 0x48) = uVar7;
          }
          lVar14 = *(long *)(param_2 + 0x48);
          uVar2 = uVar2 ^ *(uint *)(lVar14 + 0x24);
          uVar1 = uVar1 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
          plVar8 = (long *)FUN_00120b60(param_2 + 0x48,&local_148,uVar1);
          lVar9 = *plVar8;
          if (lVar9 == lVar14) {
            if (*(int *)(lVar9 + 0x20) <= *(int *)(lVar9 + 0x14)) {
              QHashData::rehash((int)lVar9);
              plVar8 = (long *)FUN_00120b60(param_2 + 0x48,&local_148,uVar1);
            }
            plVar10 = (long *)QHashData::allocateNode((int)*(undefined8 *)(param_2 + 0x48));
            if (plVar10 != (long *)0x0) {
              *plVar10 = *plVar8;
              *(uint *)(plVar10 + 1) = uVar1;
              *(ulong *)((long)plVar10 + 0xc) = CONCAT44(uStack_144,local_148);
            }
            *plVar8 = (long)plVar10;
            *(int *)(*(long *)(param_2 + 0x48) + 0x14) =
                 *(int *)(*(long *)(param_2 + 0x48) + 0x14) + 1;
          }
        }
        fVar21 = (float)*(int *)(*(long *)(param_2 + 0x28) + 0x164) / 1000.0 -
                 *(float *)(ppppppuVar15 + 2);
        QQuickParticleAffector::affected
                  (param_2,(double)(*(float *)(ppppppuVar15 + 1) +
                                    *(float *)(ppppppuVar15 + 4) * fVar21 +
                                   *(float *)(ppppppuVar15 + 5) * 0.5 * fVar21 * fVar21),
                   (double)(*(float *)((long)ppppppuVar15 + 0xc) +
                            fVar21 * *(float *)((long)ppppppuVar15 + 0x24) +
                           fVar21 * fVar21 * *(float *)((long)ppppppuVar15 + 0x2c) * 0.5));
        local_110 = 0;
      }
      local_110 = 1;
    }
    FUN_00120744(auStack_128);
    goto LAB_001202d4;
  }
  uVar16 = 0;
  if (((byte)param_2[0x20] & 4) != 0) {
    param_1 = 1.0;
  }
  lVar9 = QtQml::qmlEngine((QObject *)param_2);
  lVar9 = *(long *)(lVar9 + 0x10);
  uVar17 = *(undefined8 *)(lVar9 + 8);
  uVar7 = QV4::ExecutionEngine::newArrayObject((int)lVar9);
  puVar6 = *(undefined8 **)(lVar9 + 8);
  *(undefined8 **)(lVar9 + 8) = puVar6 + 1;
  *puVar6 = uVar7;
  puVar19 = *(undefined8 **)(lVar9 + 8);
  *(undefined8 **)(lVar9 + 8) = puVar19 + 1;
  *puVar19 = 0;
  for (; (int)uVar16 < *(int *)((long)local_150 + 0xc) - *(int *)(local_150 + 1);
      uVar16 = uVar16 + 1) {
    cVar4 = FUN_00120430();
    if (cVar4 != '\0') {
      uVar7 = FUN_00120484(&local_150);
      pDVar11 = (Data *)QListData::detach((int)&local_150);
      uVar12 = FUN_00120484(&local_150);
      FUN_0011f2b4(uVar12,local_150 + (long)*(int *)((long)local_150 + 0xc) + 2,uVar7);
      cVar4 = FUN_001203f4(pDVar11);
      if (cVar4 == '\0') {
        QListData::dispose(pDVar11);
      }
    }
    uVar7 = QQuickParticleData::v4Value
                      ((QQuickParticleData *)local_150[(long)*(int *)(local_150 + 1) + uVar16 + 2],
                       *(QQuickParticleSystem **)(param_2 + 0x28));
    *puVar19 = uVar7;
    (**(code **)(*(long *)(*(long *)*puVar6 + 0x10) + 0x40))
              (puVar6,uVar16 | 0x3800000000000,puVar19,puVar6);
  }
  if ((1.0 <= param_1) || (param_1 <= 0.02)) {
LAB_001201d8:
    FUN_00120780(auStack_128,&local_150);
    FUN_0011fbd0(param_1,param_2,auStack_128);
    FUN_00120744(auStack_128);
    FUN_0011f1b4(param_1,param_2,*puVar6);
  }
  else {
    iVar3 = *(int *)(*(long *)(param_2 + 0x28) + 0x164);
    *(int *)(*(long *)(param_2 + 0x28) + 0x164) = (int)((double)iVar3 - param_1 * 1000.0);
    for (; lVar14 = *(long *)(param_2 + 0x28), 0.02 < param_1; param_1 = param_1 - 0.02) {
      *(int *)(lVar14 + 0x164) = (int)((double)*(int *)(lVar14 + 0x164) + 20.0);
      FUN_00120780(auStack_128,&local_150);
      FUN_0011fbd0(0x3f947ae147ae147b,param_2,auStack_128);
      FUN_00120744(auStack_128);
      FUN_0011f1b4(0x3f947ae147ae147b,param_2,*puVar6);
    }
    *(int *)(lVar14 + 0x164) = iVar3;
    if (0.0 < param_1) goto LAB_001201d8;
  }
  FUN_00120998(auStack_128,&local_150);
  for (; (local_110 != 0 && (local_120 != pppppppuStack_118)); local_120 = local_120 + 1) {
    pQVar20 = (QQuickParticleData *)*local_120;
    while (local_110 != 0) {
      if (*(float *)(pQVar20 + 0xa4) == 1.0) {
        QQuickParticleAffector::postAffect(param_2,pQVar20);
      }
      local_110 = 0;
    }
    local_110 = 1;
  }
  FUN_00120744(auStack_128);
  *(undefined8 *)(lVar9 + 8) = uVar17;
LAB_001202d4:
  FUN_00120744(&local_150);
  return;
}

