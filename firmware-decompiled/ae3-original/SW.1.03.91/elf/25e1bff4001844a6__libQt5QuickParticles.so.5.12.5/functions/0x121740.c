// 功能：功能未能确认；可见对 QQuickItem::mapFromItem、QQuickParticleEmitter::reclaculateGroupId 的调用。
// rea decompile_all
// name: FUN_00121740
// address: 0x121740
// body: available
// range: 0x121740-0x122037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121740(QPointF *param_1,int param_2)

{
  QPointF *pQVar1;
  QPointF *pQVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  QPointF QVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  undefined8 uVar13;
  double *pdVar14;
  long *plVar15;
  undefined8 uVar16;
  Data *pDVar17;
  undefined8 uVar18;
  void *pvVar19;
  QQuickParticleData *this;
  long lVar20;
  ulong uVar21;
  code *pcVar22;
  QQuickParticleData *pQVar23;
  ulong uVar24;
  undefined8 *puVar25;
  float fVar26;
  double dVar27;
  undefined8 *puVar28;
  double dVar29;
  undefined8 *puVar30;
  double dVar31;
  undefined8 *puVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined8 *local_48;
  double local_40;
  double dStack_38;
  double local_30;
  double local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar20 = *(long *)(param_1 + 0x38);
  if ((lVar20 != 0) &&
     (((param_1[0x30] != (QPointF)0x0 || (*(int *)(param_1 + 0x88) != 0)) ||
      (*(int *)(*(long *)(param_1 + 0x90) + 0xc) != *(int *)(*(long *)(param_1 + 0x90) + 8))))) {
    iVar10 = *(int *)(param_1 + 0x148);
    piVar11 = (int *)FUN_00122514(lVar20 + 0x38,param_1 + 0x140);
    if ((iVar10 == *(int *)(*(long *)(*(long *)(lVar20 + 0x48) + (long)*piVar11 * 8) + 0x98)) ||
       (dVar27 = *(double *)(param_1 + 0x20), FUN_001212f0(param_1),
       *(double *)(param_1 + 0x20) == dVar27)) {
      if (*(int *)(param_1 + 0x88) != 0) {
        iVar10 = (int)((double)*(int *)(param_1 + 0x88) -
                      ((double)param_2 - *(double *)(param_1 + 0x128) * 1000.0));
        if (iVar10 < 0) {
          param_2 = param_2 + iVar10;
          *(undefined4 *)(param_1 + 0x88) = 0;
        }
        else {
          *(int *)(param_1 + 0x88) = iVar10;
        }
      }
      iVar10 = *(int *)(param_1 + 0x120);
      puVar32 = (undefined8 *)0x3ff0000000000000;
      local_20 = (undefined8 *)0x0;
      local_18 = (undefined8 *)0x0;
      dVar34 = (double)param_2 / 1000.0;
      dVar27 = (double)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c)) / 1000.0;
      puVar28 = (undefined8 *)QQuickItem::mapFromItem(*(QQuickItem **)(param_1 + 0x38),param_1);
      dVar36 = *(double *)(param_1 + 0x68);
      if (dVar36 < 0.0) {
        dVar36 = *(double *)(param_1 + 0x60);
      }
      puVar12 = (uint *)FUN_00122514(*(long *)(param_1 + 0x38) + 0x38,param_1 + 0x140);
      uVar3 = *puVar12;
      if (param_1[0xf8] != (QPointF)0x0) {
        QQuickParticleEmitter::reclaculateGroupId((QQuickParticleEmitter *)param_1);
      }
      iVar4 = *(int *)(param_1 + 0xfc);
      uVar24 = 0;
      while( true ) {
        uVar21 = uVar24 & 0xffffffff;
        lVar20 = *(long *)(*(long *)(*(long *)(param_1 + 0x38) + 0x48) +
                          (-(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3));
        if (*(int *)(*(long *)(lVar20 + 0x38) + 4) <= (int)uVar24) break;
        cVar9 = FUN_00120430();
        if (cVar9 != '\0') {
          uVar5 = *(uint *)(*(long *)(lVar20 + 0x38) + 8);
          if ((uVar5 & 0x7fffffff) == 0) {
            uVar13 = QArrayData::allocate(8,8,0,2);
            *(undefined8 *)(lVar20 + 0x38) = uVar13;
          }
          else {
            FUN_0012287c(lVar20 + 0x38,*(undefined4 *)(*(long *)(lVar20 + 0x38) + 4),
                         uVar5 & 0x7fffffff,0);
          }
        }
        pQVar1 = param_1 + 0x118;
        if ((*(long *)(param_1 + 0x38) == 0) ||
           (this = *(QQuickParticleData **)
                    (*(long *)(lVar20 + 0x38) + uVar24 * 8 +
                    *(long *)(*(long *)(lVar20 + 0x38) + 0x10)),
           (*(float *)(this + 0x10) + *(float *)(this + 0x14)) - 0.001 <=
           (float)*(int *)(*(long *)(param_1 + 0x38) + 0x164) / 1000.0)) {
LAB_00121934:
          pdVar14 = (double *)FUN_001227fc(pQVar1,uVar21);
          *pdVar14 = dVar34;
        }
        else {
          pdVar14 = (double *)FUN_001227fc(pQVar1,uVar21);
          dVar35 = (double)*(float *)(this + 0x10);
          if ((double)*(float *)(this + 0x10) <= *pdVar14) {
            dVar35 = *pdVar14;
          }
          if (dVar35 + dVar27 < dVar34) {
            dVar35 = dVar34 - dVar27;
          }
          dVar29 = (double)QQuickItem::width();
          if ((dVar29 != 0.0) || (dVar29 = (double)QQuickItem::height(), dVar29 != 0.0)) {
            plVar15 = (long *)QQuickParticleEmitter::effectiveExtruder
                                        ((QQuickParticleEmitter *)param_1);
            pcVar22 = *(code **)(*plVar15 + 0x68);
            puVar30 = (undefined8 *)QQuickItem::width();
            local_8 = (double)QQuickItem::height();
            fVar26 = (float)*(int *)(*(long *)(param_1 + 0x38) + 0x164) / 1000.0 -
                     *(float *)(this + 0x10);
            local_40 = (double)(*(float *)(this + 8) + *(float *)(this + 0x20) * fVar26 +
                               *(float *)(this + 0x28) * 0.5 * fVar26 * fVar26);
            dStack_38 = (double)(*(float *)(this + 0xc) + fVar26 * *(float *)(this + 0x24) +
                                fVar26 * fVar26 * *(float *)(this + 0x2c) * 0.5);
            local_20 = puVar28;
            local_18 = puVar32;
            local_10 = puVar30;
            cVar9 = (*pcVar22)(plVar15,&local_20,&local_40);
            if (cVar9 == '\0') {
              uVar21 = (ulong)*(uint *)this;
              goto LAB_00121934;
            }
          }
          local_48 = &QListData::shared_null;
          while ((dVar35 < dVar34 ||
                 (*(int *)(*(long *)(param_1 + 0x90) + 0xc) !=
                  *(int *)(*(long *)(param_1 + 0x90) + 8)))) {
            pQVar23 = (QQuickParticleData *)
                      QQuickParticleSystem::newDatum
                                (*(QQuickParticleSystem **)(param_1 + 0x38),iVar4,
                                 (bool)((byte)param_1[0x84] ^ 1),-1);
            if (pQVar23 != (QQuickParticleData *)0x0) {
              iVar6 = *(int *)(param_1 + 0x28);
              *(float *)(pQVar23 + 0x10) = (float)dVar35;
              pvVar19 = (void *)QRandomGenerator64::global();
              iVar7 = *(int *)(param_1 + 0x2c);
              QRandomGenerator::_fillRange(pvVar19,&local_20);
              puVar30 = *(undefined8 **)(param_1 + 0x130);
              dVar37 = dVar35 - (double)*(float *)(this + 0x10);
              *(float *)(pQVar23 + 0x14) =
                   (float)(((int)(((ulong)local_20 & 0xffffffff) * (ulong)(iVar7 * 2 + 1) >> 0x20) -
                           *(int *)(param_1 + 0x2c)) + iVar6) / 1000.0;
              dVar29 = dVar37 * dVar37 * 0.5;
              if ((double)puVar30 < 0.0) {
                fVar26 = (float)QQuickParticleData::curSize
                                          (this,*(QQuickParticleSystem **)(param_1 + 0x38));
                puVar30 = (undefined8 *)(double)fVar26;
              }
              dVar31 = *(double *)(param_1 + 0x138);
              if (dVar31 < 0.0) {
                fVar26 = (float)QQuickParticleData::curSize
                                          (this,*(QQuickParticleSystem **)(param_1 + 0x38));
                dVar31 = (double)fVar26;
              }
              plVar15 = *(long **)(param_1 + 0x150);
              dVar33 = ((double)*(float *)(this + 0xc) - (double)puVar32) +
                       dVar37 * (double)*(float *)(this + 0x24);
              local_20 = (undefined8 *)
                         ((((double)*(float *)(this + 8) - (double)puVar28) +
                           dVar37 * (double)*(float *)(this + 0x20) +
                          dVar29 * (double)*(float *)(this + 0x28)) - (double)puVar30 * 0.5);
              local_18 = (undefined8 *)
                         ((dVar33 + dVar29 * (double)*(float *)(this + 0x2c)) - dVar31 * 0.5);
              if (plVar15 == (long *)0x0) {
                plVar15 = *(long **)(param_1 + 0x158);
              }
              local_10 = puVar30;
              local_8 = dVar31;
              local_30 = (double)(**(code **)(*plVar15 + 0x60))(plVar15,&local_20);
              plVar15 = *(long **)(param_1 + 0x50);
              pcVar22 = *(code **)(*plVar15 + 0x60);
              *(float *)(pQVar23 + 8) = (float)local_30;
              *(float *)(pQVar23 + 0xc) = (float)dVar33;
              local_28 = dVar33;
              dVar29 = (double)(*pcVar22)(plVar15,&local_30);
              dVar37 = *(double *)(param_1 + 0xa0);
              plVar15 = *(long **)(param_1 + 0x58);
              pcVar22 = *(code **)(*plVar15 + 0x60);
              *(float *)(pQVar23 + 0x20) =
                   (float)(dVar29 + (double)*(float *)(this + 0x20) * dVar37);
              fVar26 = (float)(dVar33 + (double)*(float *)(this + 0x24) * dVar37);
              dVar37 = (double)(ulong)(uint)fVar26;
              *(float *)(pQVar23 + 0x24) = fVar26;
              dVar29 = (double)(*pcVar22)(plVar15,&local_30);
              *(float *)(pQVar23 + 0x28) = (float)dVar29;
              *(float *)(pQVar23 + 0x2c) = (float)dVar37;
              QRandomGenerator::_fillRange(pvVar19,&local_40);
              QVar8 = param_1[0x30];
              dVar29 = (double)(float)((double)((ulong)local_40 >> 0xb) * 1.1102230246251565e-16 *
                                       *(double *)(param_1 + 0x70) * 2.0 -
                                      *(double *)(param_1 + 0x70));
              dVar37 = dVar29 + *(double *)(param_1 + 0x60);
              dVar29 = dVar29 + dVar36;
              if (dVar37 <= 0.0) {
                dVar37 = 0.0;
              }
              if (dVar29 <= 0.0) {
                dVar29 = 0.0;
              }
              *(float *)(pQVar23 + 0x18) = (float)(byte)QVar8 * (float)dVar37;
              *(float *)(pQVar23 + 0x1c) = (float)dVar29 * (float)(byte)QVar8;
              cVar9 = FUN_00120430(local_48);
              if (cVar9 == '\0') {
                puVar30 = (undefined8 *)QListData::append();
              }
              else {
                puVar30 = (undefined8 *)FUN_00120aa8(&local_48,0x7fffffff,1);
              }
              *puVar30 = pQVar23;
              QQuickParticleSystem::emitParticle
                        (*(QQuickParticleSystem **)(param_1 + 0x38),pQVar23,
                         (QQuickParticleEmitter *)param_1);
            }
            if (*(int *)(*(long *)(param_1 + 0x90) + 0xc) == *(int *)(*(long *)(param_1 + 0x90) + 8)
               ) {
              dVar35 = dVar35 + 1.0 / (double)iVar10;
            }
            else {
              pQVar2 = param_1 + 0x90;
              FUN_00122ae0(&local_20,pQVar2);
              *(int *)*local_20 = *(int *)*local_20 + -1;
              FUN_00122ae0(&local_20,pQVar2);
              if (*(int *)*local_20 < 1) {
                FUN_00122b30(pQVar2);
              }
            }
          }
          FUN_00120780(&local_20,&local_48);
          local_18 = (undefined8 *)FUN_00120484(&local_20);
          local_10 = local_20 + (long)*(int *)((long)local_20 + 0xc) + 2;
          for (; local_8 = (double)CONCAT44(local_8._4_4_,1), local_18 != local_10;
              local_18 = local_18 + 1) {
            pQVar23 = (QQuickParticleData *)*local_18;
            for (; (int)local_8 != 0; local_8 = (double)((ulong)local_8 & 0xffffffff00000000)) {
              QQuickParticleSystem::emitParticle
                        (*(QQuickParticleSystem **)(param_1 + 0x38),pQVar23,
                         (QQuickParticleEmitter *)param_1);
            }
          }
          FUN_00120744(&local_20);
          cVar9 = QQuickParticleEmitter::isEmitConnected((QQuickParticleEmitter *)param_1);
          if ((cVar9 != '\0') || (cVar9 = FUN_001211ec(param_1), cVar9 != '\0')) {
            lVar20 = QtQml::qmlEngine((QObject *)param_1);
            lVar20 = *(long *)(lVar20 + 0x10);
            uVar13 = *(undefined8 *)(lVar20 + 8);
            uVar16 = QV4::ExecutionEngine::newArrayObject((int)lVar20);
            puVar30 = *(undefined8 **)(lVar20 + 8);
            *(undefined8 **)(lVar20 + 8) = puVar30 + 1;
            *puVar30 = uVar16;
            puVar25 = *(undefined8 **)(lVar20 + 8);
            *(undefined8 **)(lVar20 + 8) = puVar25 + 1;
            *puVar25 = 0;
            for (uVar21 = 0; (int)uVar21 < *(int *)((long)local_48 + 0xc) - *(int *)(local_48 + 1);
                uVar21 = uVar21 + 1) {
              cVar9 = FUN_00120430();
              if (cVar9 != '\0') {
                uVar16 = FUN_00120484(&local_48);
                pDVar17 = (Data *)QListData::detach((int)&local_48);
                uVar18 = FUN_00120484(&local_48);
                FUN_001210bc(uVar18,local_48 + (long)*(int *)((long)local_48 + 0xc) + 2,uVar16);
                cVar9 = FUN_001203f4(pDVar17);
                if (cVar9 == '\0') {
                  QListData::dispose(pDVar17);
                }
              }
              uVar16 = QQuickParticleData::v4Value
                                 ((QQuickParticleData *)
                                  local_48[(long)*(int *)(local_48 + 1) + uVar21 + 2],
                                  *(QQuickParticleSystem **)(param_1 + 0x38));
              *puVar25 = uVar16;
              (**(code **)(*(long *)(*(long *)*puVar30 + 0x10) + 0x40))
                        (puVar30,uVar21 | 0x3800000000000,puVar25,puVar30);
            }
            cVar9 = FUN_001211ec(param_1);
            if (cVar9 == '\0') {
              cVar9 = QQuickParticleEmitter::isEmitConnected((QQuickParticleEmitter *)param_1);
              if (cVar9 != '\0') {
                QQuickParticleEmitter::emitParticles((QQuickParticleEmitter *)param_1,*puVar30);
              }
            }
            else {
              uVar18 = *puVar30;
              uVar16 = QQuickParticleData::v4Value(this,*(QQuickParticleSystem **)(param_1 + 0x38));
              FUN_00120f94(param_1,uVar18,uVar16);
            }
            *(undefined8 *)(lVar20 + 8) = uVar13;
          }
          pdVar14 = (double *)FUN_001227fc(pQVar1,*(undefined4 *)this);
          *pdVar14 = dVar35;
          FUN_00120744(&local_48);
        }
        uVar24 = uVar24 + 1;
      }
      *(double *)(param_1 + 0x128) = dVar34;
    }
  }
  return;
}

