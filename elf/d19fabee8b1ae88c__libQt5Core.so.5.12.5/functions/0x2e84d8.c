// 功能：析构 QObject 对象。
// rea decompile_all
// name: QObject::~QObject
// address: 0x2e84d8
// body: available
// range: 0x2e84d8-0x2e88f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::~QObject() */

void __thiscall QObject::~QObject(QObject *this)

{
  undefined *puVar1;
  QMutex *this_00;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  long *plVar5;
  QMetaObject *pQVar6;
  undefined8 *puVar7;
  ulong uVar8;
  QObjectPrivate *this_01;
  void *pvVar9;
  code *pcVar10;
  int iVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_30 [8];
  undefined8 *local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  char *local_8;
  
  this_01 = *(QObjectPrivate **)(this + 8);
  *(undefined ***)this = &PTR_metaObject_004fbac0;
  this_01[0x20] = (QObjectPrivate)((byte)this_01[0x20] & 0xfd | 4);
  pvVar9 = *(void **)(this_01 + 0x68);
  if (pvVar9 != (void *)0x0) {
    if (0 < *(int *)((long)pvVar9 + 4)) {
      local_20._0_8_ = 2;
      local_20._8_8_ = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                (local_20,
                 "QObject: shared QObject was deleted directly. The program is malformed and may crash."
                );
    }
    *(int *)((long)pvVar9 + 4) = 0;
    cVar3 = FUN_001b4998(pvVar9);
    if (cVar3 == '\0') {
      operator_delete(pvVar9);
    }
  }
  if ((((byte)this_01[0x20] & 1) == 0) && (cVar3 = FUN_002e90c4(this_01,0,1), cVar3 != '\0')) {
    destroyed(this,this);
  }
  pbVar4 = *(byte **)(this_01 + 0x60);
  if (pbVar4 != (byte *)0x0) {
    if ((*pbVar4 & 1) == 0) {
      puVar7 = &QAbstractDeclarativeData::destroyed;
    }
    else {
      puVar7 = &QAbstractDeclarativeData::destroyed_qml1;
    }
    if ((code *)*puVar7 != (code *)0x0) {
      (*(code *)*puVar7)(pbVar4,this);
    }
  }
  if (*(long *)(this_01 + 0x50) != 0) {
    *(undefined4 *)(*(long *)(this_01 + 0x50) + 0xc) = 0;
  }
  *(undefined8 *)(this_01 + 0x50) = 0;
  if ((*(long *)(this_01 + 0x40) != 0) || (*(long *)(this_01 + 0x48) != 0)) {
    puVar1 = &DAT_00506850 + (((ulong)this & 0xffffffff) % 0x418 & 0xfffffffffffffff8);
    FUN_0019d4a4(auStack_30,puVar1);
    plVar5 = *(long **)(this_01 + 0x40);
    if (plVar5 != (long *)0x0) {
      *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
      iVar2 = *(int *)(*plVar5 + 4);
      for (iVar11 = -1; pvVar9 = *(void **)(this_01 + 0x40), iVar11 < iVar2; iVar11 = iVar11 + 1) {
        plVar5 = (long *)FUN_002ea3f4(pvVar9,iVar11);
        while (lVar12 = *plVar5, lVar12 != 0) {
          uVar8 = *(ulong *)(lVar12 + 8);
          if (uVar8 == 0) {
            *plVar5 = *(long *)(lVar12 + 0x18);
          }
          else {
            cVar3 = FUN_002e91a0(puVar1,(QMutex *)
                                        (&DAT_00506850 +
                                        ((uVar8 & 0xffffffff) % 0x418 & 0xfffffffffffffff8)));
            if (*(long *)(lVar12 + 8) != 0) {
              puVar7 = *(undefined8 **)(lVar12 + 0x28);
              *puVar7 = *(undefined8 *)(lVar12 + 0x20);
              if (*(long *)(lVar12 + 0x20) != 0) {
                *(undefined8 **)(*(long *)(lVar12 + 0x20) + 0x28) = puVar7;
              }
            }
            *(undefined8 *)(lVar12 + 8) = 0;
            if (cVar3 != '\0') {
              QMutex::unlock((QMutex *)
                             (&DAT_00506850 + ((uVar8 & 0xffffffff) % 0x418 & 0xfffffffffffffff8)));
            }
            *plVar5 = *(long *)(lVar12 + 0x18);
            if ((*(byte *)(lVar12 + 0x43) >> 6 & 1) != 0) {
              *(byte *)(lVar12 + 0x43) = *(byte *)(lVar12 + 0x43) & 0xbf;
              FUN_0019663c(auStack_30);
              FUN_002d30d8(*(undefined8 *)(lVar12 + 0x10));
              FUN_001a4778(auStack_30);
            }
          }
          FUN_002e923c(lVar12);
        }
      }
      iVar11 = *(int *)((long)pvVar9 + 0xc) + -1;
      *(int *)((long)pvVar9 + 0xc) = iVar11;
      if (iVar11 == 0) {
        FUN_002ea1d0(pvVar9);
        operator_delete(pvVar9);
      }
      else {
        *(undefined1 *)((long)pvVar9 + 8) = 1;
      }
      *(undefined8 *)(this_01 + 0x40) = 0;
    }
    local_28 = *(undefined8 **)(this_01 + 0x48);
    while (local_28 != (undefined8 *)0x0) {
      plVar5 = (long *)*local_28;
      pcVar10 = (code *)((undefined8 *)*plVar5)[0xb];
      pQVar6 = (QMetaObject *)(**(code **)*plVar5)(plVar5);
      auVar13 = QMetaObjectPrivate::signal(pQVar6,*(uint *)(local_28 + 8) & 0x7ffffff);
      local_20 = auVar13;
      (*pcVar10)(plVar5,local_20);
      local_28[5] = &local_28;
      this_00 = (QMutex *)
                (&DAT_00506850 + (((ulong)plVar5 & 0xffffffff) % 0x418 & 0xfffffffffffffff8));
      cVar3 = FUN_002e91a0(puVar1,this_00);
      if ((local_28 == (undefined8 *)0x0) || ((long *)*local_28 != plVar5)) {
        QMutex::unlock(this_00);
      }
      else {
        lVar12 = *(long *)(((long *)*local_28)[1] + 0x40);
        local_28[1] = 0;
        if (lVar12 != 0) {
          *(undefined1 *)(lVar12 + 9) = 1;
        }
        if ((*(byte *)((long)local_28 + 0x43) >> 6 & 1) == 0) {
          lVar12 = 0;
        }
        else {
          lVar12 = local_28[2];
          *(byte *)((long)local_28 + 0x43) = *(byte *)((long)local_28 + 0x43) & 0xbf;
        }
        local_28 = (undefined8 *)local_28[4];
        if (cVar3 != '\0') {
          QMutex::unlock(this_00);
        }
        if (lVar12 != 0) {
          if (local_28 != (undefined8 *)0x0) {
            local_28[5] = &local_28;
          }
          FUN_0019663c(auStack_30);
          FUN_002d30d8(lVar12);
          FUN_001a4778(auStack_30);
        }
      }
    }
    FUN_0019663c(auStack_30);
  }
  if (*(int *)(*(long *)(this_01 + 0x18) + 0xc) != *(int *)(*(long *)(this_01 + 0x18) + 8)) {
    QObjectPrivate::deleteChildren(this_01);
  }
  qt_removeObject(this);
  if (qtHookData._32_8_ != 0) {
    (*(code *)qtHookData._32_8_)(this);
  }
  if (*(long *)(this_01 + 0x10) != 0) {
    QObjectPrivate::setParent_helper(this_01,(QObject *)0x0);
  }
  FUN_002e9430(this + 8);
  return;
}

