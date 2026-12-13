// 功能：QQuickParticleEmitter：发出 Window。
// rea decompile_all
// name: QQuickParticleEmitter::emitWindow
// address: 0x131c58
// body: available
// range: 0x131c58-0x1324cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleEmitter::emitWindow(int) */

void __thiscall QQuickParticleEmitter::emitWindow(QQuickParticleEmitter *this,int param_1)

{
  QQuickParticleEmitter *pQVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  Data *pDVar7;
  undefined8 uVar8;
  int *piVar9;
  void *pvVar10;
  long lVar11;
  long *plVar12;
  code *pcVar13;
  QQuickParticleSystem *this_00;
  undefined8 *puVar14;
  ulong uVar15;
  QQuickParticleData *pQVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  float fVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  undefined8 local_a8;
  undefined8 *local_40;
  ulong local_38;
  double local_30;
  double local_28;
  double local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (*(long *)(this + 0x38) != 0) {
    if ((((this[0x30] != (QQuickParticleEmitter)0x0) && (0.0 < *(double *)(this + 0x20))) ||
        (*(int *)(this + 0x88) != 0)) ||
       (*(int *)(*(long *)(this + 0x90) + 0xc) != *(int *)(*(long *)(this + 0x90) + 8))) {
      if (this[0xac] != (QQuickParticleEmitter)0x0) {
        uVar18 = QQuickItem::x();
        uVar19 = QQuickItem::y();
        *(undefined8 *)(this + 0xd0) = uVar18;
        *(undefined8 *)(this + 0xd8) = uVar19;
        *(undefined8 *)(this + 0xc0) = *(undefined8 *)(this + 0xd0);
        *(undefined8 *)(this + 200) = *(undefined8 *)(this + 0xd8);
        dVar20 = (double)param_1;
        if (*(double *)(this + 0xb0) == -1.0) {
          dVar20 = (double)(param_1 - *(int *)(this + 0x80));
        }
        *(double *)(this + 0xb0) = dVar20 / 1000.0;
        *(undefined4 *)(this + 0xa8) = 0xffffffff;
        this[0xac] = (QQuickParticleEmitter)0x0;
        *(undefined8 *)(this + 0xb8) = *(undefined8 *)(this + 0xb0);
      }
      if (*(int *)(this + 0x88) != 0) {
        iVar5 = (int)((double)*(int *)(this + 0x88) -
                     ((double)param_1 - *(double *)(this + 0xb0) * 1000.0));
        *(int *)(this + 0x88) = iVar5;
        if (iVar5 < 0) {
          if (this[0x30] == (QQuickParticleEmitter)0x0) {
            param_1 = param_1 + iVar5;
          }
          *(undefined4 *)(this + 0x88) = 0;
        }
      }
      dVar20 = *(double *)(this + 0x20);
      dVar44 = *(double *)(this + 0xb8);
      dVar40 = (double)param_1 / 1000.0;
      dVar21 = (double)(*(int *)(this + 0x28) + *(int *)(this + 0x2c)) / 1000.0;
      if (dVar44 + dVar21 < dVar40) {
        dVar44 = dVar40 - dVar21;
      }
      dVar21 = dVar40 - *(double *)(this + 0xb0);
      if (dVar21 == 0.0) {
        dVar21 = 1e-06;
      }
      dVar22 = (double)QQuickItem::x();
      dVar33 = *(double *)(this + 0xc0);
      dVar23 = (double)QQuickItem::y();
      dVar34 = *(double *)(this + 200);
      dVar24 = *(double *)(this + 0xc0);
      dVar25 = *(double *)(this + 0xd0);
      dVar26 = (double)QQuickItem::x();
      dVar45 = *(double *)(this + 200);
      dVar26 = (dVar26 + *(double *)(this + 0xc0)) * 0.5;
      dVar27 = *(double *)(this + 0xd8);
      dVar28 = (double)QQuickItem::y();
      dVar46 = *(double *)(this + 0x68);
      dVar28 = (dVar28 + *(double *)(this + 200)) * 0.5;
      if (dVar46 < 0.0) {
        dVar46 = *(double *)(this + 0x60);
      }
      dVar41 = *(double *)(this + 0xc0);
      dVar29 = (double)QQuickItem::x();
      dVar42 = *(double *)(this + 200);
      dVar30 = (double)QQuickItem::y();
      if ((*(int *)(*(long *)(this + 0x90) + 0xc) == *(int *)(*(long *)(this + 0x90) + 8)) ||
         (*(int *)(this + 0x88) != 0)) {
        dVar43 = dVar44;
      }
      else {
        dVar43 = dVar40;
        if (this[0x30] != (QQuickParticleEmitter)0x0) {
          dVar43 = dVar44;
        }
      }
      local_40 = &QListData::shared_null;
      while (((dVar43 < dVar40 && (*(int *)(this + 0xa8) != 0)) ||
             (*(int *)(*(long *)(this + 0x90) + 0xc) != *(int *)(*(long *)(this + 0x90) + 8)))) {
        this_00 = *(QQuickParticleSystem **)(this + 0x38);
        piVar9 = (int *)FUN_00122514(this_00 + 0x38,this + 0xf0);
        lVar6 = QQuickParticleSystem::newDatum(this_00,*piVar9,(bool)((byte)this[0x84] ^ 1),-1);
        if (lVar6 != 0) {
          dVar37 = dVar43 - dVar44;
          iVar5 = *(int *)(this + 0x28);
          dVar35 = 1.0 - dVar37 / dVar21;
          dVar39 = 1.0 - dVar35 * 2.0;
          *(float *)(lVar6 + 0x10) = (float)dVar43;
          pvVar10 = (void *)QRandomGenerator64::global();
          iVar2 = *(int *)(this + 0x2c);
          QRandomGenerator::_fillRange(pvVar10,&local_20);
          iVar3 = *(int *)(this + 0x2c);
          fVar32 = (float)(((int)(((ulong)local_20 & 0xffffffff) * (ulong)(iVar2 * 2 + 1) >> 0x20) -
                           iVar3) + iVar5) / 1000.0;
          if (600000.0 <= fVar32) {
            iVar5 = *(int *)(this + 0xa8);
            *(undefined4 *)(lVar6 + 0x14) = 0x49127c00;
            if (iVar5 == -1) {
              iVar5 = *(int *)(this + 0x98);
              if (iVar5 < 0) {
                iVar5 = (int)(((double)(iVar3 + *(int *)(this + 0x28)) / 1000.0) *
                             *(double *)(this + 0x20));
              }
              *(int *)(this + 0xa8) = iVar5;
            }
            *(int *)(this + 0xa8) = *(int *)(this + 0xa8) + -1;
          }
          else {
            *(float *)(lVar6 + 0x14) = fVar32;
          }
          local_20 = 0.0;
          local_18 = (undefined8 *)0x0;
          local_10 = (undefined8 *)0x0;
          local_8 = 0;
          if (*(int *)(*(long *)(this + 0x90) + 0xc) == *(int *)(*(long *)(this + 0x90) + 8)) {
            dVar36 = ((dVar22 - dVar33) * dVar37) / dVar21 + (dVar41 - dVar29);
            local_a8 = QQuickItem::width();
            local_8 = QQuickItem::height();
            local_20 = dVar36;
            local_18 = (undefined8 *)(((dVar23 - dVar34) * dVar37) / dVar21 + (dVar42 - dVar30));
          }
          else {
            lVar11 = FUN_00132740(this + 0x90);
            dVar38 = *(double *)(lVar11 + 8);
            dVar37 = (double)QQuickItem::x();
            lVar11 = FUN_00132740(this + 0x90);
            dVar36 = *(double *)(lVar11 + 0x10);
            dVar31 = (double)QQuickItem::y();
            dVar36 = dVar36 - dVar31;
            local_a8 = QQuickItem::width();
            local_8 = QQuickItem::height();
            local_20 = dVar38 - dVar37;
            local_18 = (undefined8 *)dVar36;
          }
          local_10 = (undefined8 *)local_a8;
          plVar12 = (long *)effectiveExtruder(this);
          local_30 = (double)(**(code **)(*plVar12 + 0x60))(plVar12,&local_20);
          plVar12 = *(long **)(this + 0x50);
          pcVar13 = *(code **)(*plVar12 + 0x60);
          *(float *)(lVar6 + 8) = (float)local_30;
          *(float *)(lVar6 + 0xc) = (float)dVar36;
          local_28 = dVar36;
          dVar37 = (double)(*pcVar13)(plVar12,&local_30);
          dVar31 = *(double *)(this + 0xa0);
          plVar12 = *(long **)(this + 0x58);
          pcVar13 = *(code **)(*plVar12 + 0x60);
          *(float *)(lVar6 + 0x20) =
               (float)(dVar37 + dVar31 * ((dVar24 + dVar24) * dVar39 +
                                          (1.0 - dVar35) * (dVar24 + dVar25) * 0.5 * -2.0 +
                                         (dVar26 + dVar26) * dVar35));
          fVar32 = (float)(dVar36 + dVar31 * ((dVar45 + dVar45) * dVar39 +
                                              (dVar45 + dVar27) * 0.5 * -2.0 * (1.0 - dVar35) +
                                             (dVar28 + dVar28) * dVar35));
          dVar37 = (double)(ulong)(uint)fVar32;
          *(float *)(lVar6 + 0x24) = fVar32;
          dVar35 = (double)(*pcVar13)(plVar12,&local_30);
          *(float *)(lVar6 + 0x28) = (float)dVar35;
          *(float *)(lVar6 + 0x2c) = (float)dVar37;
          dVar35 = *(double *)(this + 0x70);
          QRandomGenerator::_fillRange(pvVar10,&local_38);
          dVar35 = (double)(float)((dVar35 + dVar35) *
                                   (double)(local_38 >> 0xb) * 1.1102230246251565e-16 -
                                  *(double *)(this + 0x70));
          dVar37 = dVar35 + *(double *)(this + 0x60);
          dVar35 = dVar35 + dVar46;
          if (dVar37 <= 0.0) {
            dVar37 = 0.0;
          }
          if (dVar35 <= 0.0) {
            dVar35 = 0.0;
          }
          *(float *)(lVar6 + 0x18) = (float)dVar37;
          *(float *)(lVar6 + 0x1c) = (float)dVar35;
          cVar4 = FUN_00120430(local_40);
          if (cVar4 == '\0') {
            plVar12 = (long *)QListData::append();
          }
          else {
            plVar12 = (long *)FUN_00120aa8(&local_40,0x7fffffff,1);
          }
          *plVar12 = lVar6;
        }
        if (*(int *)(*(long *)(this + 0x90) + 0xc) == *(int *)(*(long *)(this + 0x90) + 8)) {
          dVar43 = dVar43 + 1.0 / dVar20;
        }
        else {
          pQVar1 = this + 0x90;
          piVar9 = (int *)FUN_00132740(pQVar1);
          *piVar9 = *piVar9 + -1;
          piVar9 = (int *)FUN_00132740(pQVar1);
          if (*piVar9 < 1) {
            FUN_00122b30(pQVar1);
          }
        }
      }
      FUN_00120780(&local_20,&local_40);
      local_18 = (undefined8 *)FUN_00120484(&local_20);
      local_10 = (undefined8 *)((long)local_20 + 0x10 + (long)*(int *)((long)local_20 + 0xc) * 8);
      for (; local_8._0_4_ = 1, local_18 != local_10; local_18 = local_18 + 1) {
        pQVar16 = (QQuickParticleData *)*local_18;
        while ((int)local_8 != 0) {
          QQuickParticleSystem::emitParticle(*(QQuickParticleSystem **)(this + 0x38),pQVar16,this);
          local_8._0_4_ = 0;
        }
      }
      FUN_00120744(&local_20);
      cVar4 = isEmitConnected(this);
      if (cVar4 != '\0') {
        lVar6 = QtQml::qmlEngine((QObject *)this);
        lVar6 = *(long *)(lVar6 + 0x10);
        uVar19 = *(undefined8 *)(lVar6 + 8);
        uVar18 = QV4::ExecutionEngine::newArrayObject((int)lVar6);
        puVar14 = *(undefined8 **)(lVar6 + 8);
        *(undefined8 **)(lVar6 + 8) = puVar14 + 1;
        *puVar14 = uVar18;
        puVar17 = *(undefined8 **)(lVar6 + 8);
        *(undefined8 **)(lVar6 + 8) = puVar17 + 1;
        *puVar17 = 0;
        for (uVar15 = 0; (int)uVar15 < *(int *)((long)local_40 + 0xc) - *(int *)(local_40 + 1);
            uVar15 = uVar15 + 1) {
          cVar4 = FUN_00120430();
          if (cVar4 != '\0') {
            uVar18 = FUN_00120484(&local_40);
            pDVar7 = (Data *)QListData::detach((int)&local_40);
            uVar8 = FUN_00120484(&local_40);
            FUN_00130c4c(uVar8,local_40 + (long)*(int *)((long)local_40 + 0xc) + 2,uVar18);
            cVar4 = FUN_001203f4(pDVar7);
            if (cVar4 == '\0') {
              QListData::dispose(pDVar7);
            }
          }
          uVar18 = QQuickParticleData::v4Value
                             ((QQuickParticleData *)
                              local_40[(long)*(int *)(local_40 + 1) + uVar15 + 2],
                              *(QQuickParticleSystem **)(this + 0x38));
          *puVar17 = uVar18;
          (**(code **)(*(long *)(*(long *)*puVar14 + 0x10) + 0x40))
                    (puVar14,uVar15 | 0x3800000000000,puVar17,puVar14);
        }
        emitParticles(this,*puVar14);
        *(undefined8 *)(lVar6 + 8) = uVar19;
      }
      *(undefined8 *)(this + 0xe0) = *(undefined8 *)(this + 0xd0);
      *(undefined8 *)(this + 0xe8) = *(undefined8 *)(this + 0xd8);
      *(undefined8 *)(this + 0xd0) = *(undefined8 *)(this + 0xc0);
      *(undefined8 *)(this + 0xd8) = *(undefined8 *)(this + 200);
      *(double *)(this + 0xb8) = dVar43;
      uVar18 = QQuickItem::x();
      uVar19 = QQuickItem::y();
      *(double *)(this + 0xb0) = dVar40;
      *(undefined8 *)(this + 0xc0) = uVar18;
      *(undefined8 *)(this + 200) = uVar19;
      FUN_00120744(&local_40);
    }
    else {
      this[0xac] = (QQuickParticleEmitter)0x1;
    }
  }
  return;
}

