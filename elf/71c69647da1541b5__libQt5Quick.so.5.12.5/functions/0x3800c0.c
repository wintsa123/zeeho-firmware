// 功能：QQuickOpenGLShaderEffectCommon：更新 Material。
// rea decompile_all
// name: QQuickOpenGLShaderEffectCommon::updateMaterial
// address: 0x3800c0
// body: available
// range: 0x3800c0-0x38054f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickOpenGLShaderEffectCommon::updateMaterial(QQuickOpenGLShaderEffectNode*,
   QQuickOpenGLShaderEffectMaterial*, bool, bool, bool) */

void __thiscall
QQuickOpenGLShaderEffectCommon::updateMaterial
          (QQuickOpenGLShaderEffectCommon *this,QQuickOpenGLShaderEffectNode *param_1,
          QQuickOpenGLShaderEffectMaterial *param_2,bool param_3,bool param_4,bool param_5)

{
  QQuickOpenGLShaderEffectMaterial *pQVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  uint uVar10;
  QObject *pQVar11;
  long lVar12;
  QQuickOpenGLShaderEffectCommon *pQVar13;
  uint uVar14;
  int iVar15;
  QObject *pQVar16;
  ulong uVar17;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_3) {
    for (lVar12 = 0; lVar4 = *(long *)(param_2 + 0x30), (int)lVar12 < *(int *)(lVar4 + 4);
        lVar12 = lVar12 + 1) {
      pQVar16 = *(QObject **)(lVar4 + lVar12 * 8 + *(long *)(lVar4 + 0x10));
      if (pQVar16 != (QObject *)0x0) {
        QObject::disconnect(pQVar16,"2textureChanged()",(QObject *)param_1,"1markDirtyTexture()");
        QObject::disconnect(pQVar16,"2destroyed(QObject*)",(QObject *)param_1,
                            "1textureProviderDestroyed(QObject*)");
      }
    }
    lVar12 = 0x40;
    uVar14 = 0;
    do {
      lVar4 = *(long *)(this + lVar12);
      iVar15 = 0;
      iVar2 = *(int *)(lVar4 + 4);
      while (iVar15 < iVar2) {
        lVar5 = FUN_00381e64(this + lVar12,iVar15);
        iVar15 = iVar15 + 1;
        if (*(int *)(lVar5 + 0x1c) - 1U < 2) {
          uVar14 = uVar14 + 1;
        }
      }
      if (lVar4 != *(long *)(param_2 + lVar12 + -0x20)) {
        FUN_00382b6c(&local_20,this + lVar12);
        uVar9 = *(undefined8 *)(param_2 + lVar12 + -0x20);
        *(undefined8 *)(param_2 + lVar12 + -0x20) = local_20;
        local_20 = uVar9;
        FUN_00381e28(&local_20);
      }
      lVar12 = lVar12 + 8;
    } while (lVar12 != 0x50);
    uVar10 = *(uint *)(*(long *)(param_2 + 0x30) + 8) & 0x7fffffff;
    if ((int)uVar10 < (int)uVar14) {
      uVar9 = 8;
      uVar10 = uVar14;
    }
    else {
      uVar9 = 0;
    }
    FUN_00382c58(param_2 + 0x30,uVar14,uVar10,uVar9);
    lVar12 = *(long *)(param_2 + 0x30);
    if (*(int *)(lVar12 + 4) != 0) {
      lVar4 = *(long *)(lVar12 + 0x10);
      puVar8 = (undefined8 *)(lVar12 + lVar4 + (long)*(int *)(lVar12 + 4) * 8);
      while ((undefined8 *)(lVar12 + lVar4) != puVar8) {
        puVar8 = puVar8 + -1;
        *puVar8 = 0;
      }
    }
  }
  else {
    if (param_4) {
      for (uVar17 = 0; (int)uVar17 < *(int *)(*(long *)(this + 0x40) + 4); uVar17 = uVar17 + 1) {
        FUN_00382dd0(param_2 + 0x20);
        lVar12 = FUN_00381e64(this + 0x40,uVar17 & 0xffffffff);
        QVariant::operator=((QVariant *)
                            (*(long *)(param_2 + 0x20) +
                             *(long *)(*(long *)(param_2 + 0x20) + 0x10) + uVar17 * 0x20 + 8),
                            (QVariant *)(lVar12 + 8));
      }
      for (uVar17 = 0; (int)uVar17 < *(int *)(*(long *)(this + 0x48) + 4); uVar17 = uVar17 + 1) {
        FUN_00382dd0(param_2 + 0x28);
        lVar12 = FUN_00381e64(this + 0x48,uVar17 & 0xffffffff);
        QVariant::operator=((QVariant *)
                            (*(long *)(param_2 + 0x28) +
                             *(long *)(*(long *)(param_2 + 0x28) + 0x10) + uVar17 * 0x20 + 8),
                            (QVariant *)(lVar12 + 8));
      }
    }
    if (!param_5) {
      return;
    }
  }
  pQVar13 = this + 0x40;
  pQVar1 = param_2 + 0x30;
  uVar17 = 0;
  do {
    for (iVar15 = 0; iVar15 < *(int *)(*(long *)pQVar13 + 4); iVar15 = iVar15 + 1) {
      plVar6 = (long *)FUN_00381e64(pQVar13,iVar15);
      if (*(int *)((long)plVar6 + 0x1c) - 1U < 2) {
        pQVar16 = *(QObject **)
                   (*(long *)pQVar1 + (-(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3) +
                   *(long *)(*(long *)pQVar1 + 0x10));
        FUN_00357c88();
        plVar7 = (long *)FUN_002be45c();
        if ((plVar7 == (long *)0x0) || (cVar3 = (**(code **)(*plVar7 + 0x78))(), cVar3 == '\0')) {
          pQVar11 = (QObject *)0x0;
        }
        else {
          pQVar11 = (QObject *)(**(code **)(*plVar7 + 0x80))(plVar7);
        }
        if (pQVar11 != pQVar16) {
          if (pQVar16 != (QObject *)0x0) {
            QObject::disconnect(pQVar16,"2textureChanged()",(QObject *)param_1,"1markDirtyTexture()"
                               );
            QObject::disconnect(pQVar16,"2destroyed(QObject*)",(QObject *)param_1,
                                "1textureProviderDestroyed(QObject*)");
          }
          if (pQVar11 == (QObject *)0x0) {
            if (plVar7 == (long *)0x0) {
              uVar9 = QVariant::typeName();
            }
            else {
              (**(code **)*plVar7)(plVar7);
              uVar9 = QMetaObject::className();
            }
            local_20 = 2;
            uStack_18 = 0;
            local_8 = "default";
            local_10 = 0;
            QMessageLogger::warning
                      ((char *)&local_20,
                       "ShaderEffect: Property \'%s\' is not assigned a valid texture provider (%s)."
                       ,*plVar6 + *(long *)(*plVar6 + 0x10),uVar9);
          }
          else {
            QObject::connect(&local_20,pQVar11,"2textureChanged()",param_1,"1markDirtyTexture()",0);
            QMetaObject::Connection::~Connection(&local_20);
            QObject::connect(&local_20,pQVar11,"2destroyed(QObject*)",param_1,
                             "1textureProviderDestroyed(QObject*)",0);
            QMetaObject::Connection::~Connection(&local_20);
          }
          cVar3 = FUN_00229bf8(*(long *)pQVar1);
          if (cVar3 != '\0') {
            uVar14 = *(uint *)(*(long *)pQVar1 + 8);
            if ((uVar14 & 0x7fffffff) == 0) {
              lVar12 = QArrayData::allocate(8,8,0,2);
              *(long *)pQVar1 = lVar12;
            }
            else {
              FUN_00382c58(pQVar1,*(undefined4 *)(*(long *)pQVar1 + 4),uVar14 & 0x7fffffff,0);
            }
          }
          *(QObject **)
           (*(long *)pQVar1 + (-(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3) +
           *(long *)(*(long *)pQVar1 + 0x10)) = pQVar11;
        }
        uVar17 = (ulong)((int)uVar17 + 1);
      }
    }
    pQVar13 = pQVar13 + 8;
  } while (this + 0x50 != pQVar13);
  return;
}

