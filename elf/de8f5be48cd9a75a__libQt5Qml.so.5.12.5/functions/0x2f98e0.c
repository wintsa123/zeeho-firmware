// 功能：功能未能确认；可见对 isDynamicMetaObject、QMetaObject::methodCount 的调用。
// rea decompile_all
// name: QQmlPropertyCache::append
// address: 0x2f98e0
// body: available
// range: 0x2f98e0-0x2fa2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* QQmlPropertyCache::append(QMetaObject const*, int, QQmlPropertyRawData::Flags,
   QQmlPropertyRawData::Flags, QQmlPropertyRawData::Flags) */

void __thiscall
QQmlPropertyCache::append
          (QQmlPropertyCache *this,QMetaObject *param_1,QQmlPropertyData param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  QQmlPropertyData *pQVar1;
  undefined8 uVar2;
  ushort uVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  QMetaObject *pQVar14;
  char *pcVar15;
  undefined8 uVar16;
  byte *pbVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  byte *pbVar21;
  uint uVar22;
  QQmlPropertyData *pQVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  byte bVar27;
  undefined1 auVar28 [16];
  ushort local_150;
  ushort local_14c;
  ushort local_138;
  long local_130;
  int local_108;
  undefined2 local_100 [4];
  undefined1 auStack_f8 [8];
  undefined1 local_f0 [16];
  long local_e0 [2];
  QHashedString aQStack_d0 [16];
  byte local_c0 [8];
  char *local_b8;
  byte *local_b0;
  undefined2 *local_a8;
  byte *local_a0;
  int local_98;
  undefined4 local_94;
  undefined1 local_90 [16];
  undefined8 local_80 [16];
  
  *(QMetaObject **)(this + 0x88) = param_1;
  bVar5 = isDynamicMetaObject(param_1);
  iVar12 = *(int *)(*(long *)(this + 0x70) + 4);
  uVar24 = *(uint *)(*(long *)(this + 0x70) + 8);
  cVar6 = FUN_001bd1f8();
  uVar22 = iVar12 + 1;
  uVar24 = uVar24 & 0x7fffffff;
  if (cVar6 == '\0') {
    if (uVar22 <= uVar24) goto LAB_002f9948;
    lVar18 = 8;
  }
  else {
    lVar18 = (ulong)(uVar24 < uVar22) << 3;
  }
  iVar12 = *(int *)(*(long *)(this + 0x70) + 4);
  if (uVar24 < uVar22) {
    uVar22 = iVar12 + 1;
  }
  else {
    uVar22 = *(uint *)(*(long *)(this + 0x70) + 8) & 0x7fffffff;
  }
  FUN_001c12a0(this + 0x70,iVar12,uVar22,lVar18);
LAB_002f9948:
  lVar13 = *(long *)(this + 0x70);
  lVar18 = *(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 4) * 4;
  if (lVar13 + lVar18 != 0) {
    *(undefined4 *)(lVar13 + lVar18) = 0;
  }
  iVar12 = 0;
  *(int *)(lVar13 + 4) = *(int *)(lVar13 + 4) + 1;
  iVar7 = QMetaObject::methodCount();
  for (pQVar14 = param_1; pQVar14 != (QMetaObject *)0x0; pQVar14 = *(QMetaObject **)pQVar14) {
    iVar12 = iVar12 + *(int *)(*(long *)(pQVar14 + 0x10) + 0x34);
  }
  iVar10 = *(int *)(*(long *)(param_1 + 0x10) + 8);
  iVar8 = (int)param_1;
  if (iVar10 != 0) {
    QMetaObject::classInfoOffset();
    for (iVar11 = 0; iVar11 < iVar10; iVar11 = iVar11 + 1) {
      auVar28 = QMetaObject::classInfo(iVar8);
      local_90 = auVar28;
      pcVar15 = (char *)QMetaClassInfo::name();
      iVar9 = qstrcmp(pcVar15,"DefaultProperty");
      if (iVar9 == 0) {
        uVar16 = QMetaClassInfo::value();
        FUN_001be5a8(&local_a0,uVar16,0xffffffff);
        pbVar17 = *(byte **)(this + 0xa0);
        *(byte **)(this + 0xa0) = local_a0;
        local_a0 = pbVar17;
        FUN_001be5ec(&local_a0);
      }
      else {
        iVar9 = qstrcmp(pcVar15,"qt_QmlJSWrapperFactoryMethod");
        if (iVar9 == 0) {
          QMetaClassInfo::value();
          iVar9 = QMetaObject::indexOfSlot((char *)param_1);
          *(int *)(this + 0xb0) = iVar9;
          if (iVar9 != -1) {
            iVar9 = QMetaObject::methodOffset();
            *(int *)(this + 0xb0) = *(int *)(this + 0xb0) - iVar9;
          }
        }
      }
    }
  }
  if ((DAT_00405d80 & 1) == 0) {
    iVar10 = __cxa_guard_acquire(&DAT_00405d80);
    if (iVar10 != 0) {
      DAT_00405d88 = QMetaObject::indexOfSignal((char *)&QObject::staticMetaObject);
      __cxa_guard_release(&DAT_00405d80);
    }
  }
  if ((DAT_00405d90 & 1) == 0) {
    iVar10 = __cxa_guard_acquire(&DAT_00405d90);
    if (iVar10 != 0) {
      DAT_00405d98 = QMetaObject::indexOfSignal((char *)&QObject::staticMetaObject);
      __cxa_guard_release(&DAT_00405d90);
    }
  }
  if ((DAT_00405da0 & 1) == 0) {
    iVar10 = __cxa_guard_acquire(&DAT_00405da0);
    if (iVar10 != 0) {
      DAT_00405da8 = QMetaObject::indexOfSlot((char *)&QObject::staticMetaObject);
      __cxa_guard_release(&DAT_00405da0);
    }
  }
  lVar18 = *(long *)param_1;
  iVar10 = QMetaObject::methodOffset();
  local_108 = iVar12 - *(int *)(*(long *)(param_1 + 0x10) + 0x34);
  FUN_002fb9f8(this + 0x30,iVar7 - *(int *)(this + 0x1c));
  FUN_002fb9f8(this + 0x38,iVar12 - *(int *)(this + 0x20));
  for (iVar12 = iVar10; iVar12 < iVar7; iVar12 = iVar12 + 1) {
    if ((lVar18 == 0 && param_1 != (QMetaObject *)&QObject::staticMetaObject) ||
       (((DAT_00405d88 != iVar12 && (DAT_00405d98 != iVar12)) && (DAT_00405da8 != iVar12)))) {
      auVar28 = QMetaObject::method(iVar8);
      local_f0 = auVar28;
      iVar11 = QMetaMethod::access();
      if (iVar11 != 0) {
        bVar27 = 0;
        QMetaMethod::name();
        uVar16 = local_90._0_8_;
        lVar13 = *(long *)(local_90._0_8_ + 0x10);
        pbVar21 = (byte *)(local_90._0_8_ + lVar13);
        FUN_001b9960(local_90);
        for (pbVar17 = pbVar21; *pbVar17 != 0; pbVar17 = pbVar17 + 1) {
          bVar27 = bVar27 | *pbVar17 & 0x80;
        }
        uVar25 = -(ulong)((uint)(iVar12 - *(int *)(this + 0x1c)) >> 0x1f) & 0xffffffe000000000 |
                 (ulong)(uint)(iVar12 - *(int *)(this + 0x1c)) << 5;
        lVar19 = FUN_002fbaa4(this + 0x30);
        pQVar1 = (QQmlPropertyData *)(lVar19 + uVar25);
        iVar11 = QMetaMethod::methodType();
        uVar3 = *(ushort *)(lVar19 + uVar25);
        if (iVar11 == 1) {
          *(undefined4 *)(lVar19 + uVar25) = param_6;
          local_150 = (ushort)param_6;
        }
        else {
          *(undefined4 *)(lVar19 + uVar25) = param_5;
          local_14c = (ushort)param_5;
          local_150 = local_14c;
        }
        *(ushort *)(lVar19 + uVar25) = local_150 & 0xfc00 | uVar3 & 0x3ff;
        FUN_002f8844(pQVar1,local_f0);
        lVar20 = *(long *)(this + 0x70);
        pQVar1[2] = (QQmlPropertyData)((byte)pQVar1[2] & 0xfe | (bVar5 ^ 1) & 1);
        *(short *)(pQVar1 + 0xe) = (short)*(undefined4 *)(lVar20 + 4) + -1;
        if ((*(uint *)(lVar19 + uVar25) >> 0x17 & 1) == 0) {
          pQVar23 = (QQmlPropertyData *)0x0;
        }
        else {
          iVar11 = *(int *)(this + 0x20);
          lVar20 = FUN_002fbaa4(this + 0x38);
          pQVar23 = (QQmlPropertyData *)
                    (lVar20 + (-(ulong)((uint)(local_108 - iVar11) >> 0x1f) & 0xffffffe000000000 |
                              (ulong)(uint)(local_108 - iVar11) << 5));
          uVar2 = *(undefined8 *)(pQVar1 + 8);
          *(undefined8 *)pQVar23 = *(undefined8 *)pQVar1;
          *(undefined8 *)(pQVar23 + 8) = uVar2;
          uVar2 = *(undefined8 *)(pQVar1 + 0x18);
          *(undefined8 *)(pQVar23 + 0x10) = *(undefined8 *)(pQVar1 + 0x10);
          *(undefined8 *)(pQVar23 + 0x18) = uVar2;
          pQVar23[3] = (QQmlPropertyData)((byte)pQVar23[3] | 4);
        }
        if (bVar27 == 0) {
          local_a8 = (undefined2 *)(ulong)(uint)((int)pbVar17 - (int)pbVar21);
          local_b0 = pbVar21;
          lVar20 = FUN_002fb4f8(this + 0x40,&local_b0);
          if (lVar20 == 0) {
            lVar20 = 0;
          }
          else {
            lVar20 = *(long *)(lVar20 + 8);
          }
          FUN_002fcd90(this,&local_b0,iVar12,pQVar1,lVar20 != 0);
          if ((*(uint *)(lVar19 + uVar25) >> 0x17 & 1) != 0) {
            iVar9 = (int)local_a8;
            iVar11 = (int)local_a8 + 3;
            if (iVar11 < 0x81) {
              local_90._4_4_ = iVar11;
              local_90._0_4_ = 0x80;
              local_90._8_8_ = local_80;
            }
            else {
              local_90._4_4_ = iVar11;
              local_90._8_8_ = malloc((long)iVar11);
              local_90._0_4_ = iVar11;
            }
            *(undefined1 *)local_90._8_8_ = 0x6f;
            *(undefined1 *)(local_90._8_8_ + 1) = 0x6e;
            iVar11 = toupper((uint)*(byte *)(uVar16 + lVar13));
            *(char *)(local_90._8_8_ + 2) = (char)iVar11;
            if (1 < iVar9) {
              memcpy((undefined1 *)(local_90._8_8_ + 3),pbVar21 + 1,(long)(iVar9 + -1));
            }
            *(undefined1 *)(local_90._8_8_ + (long)(iVar9 + 2)) = 0;
            FUN_001cbf34(local_c0,local_90._8_8_,0xffffffff);
            FUN_002df808((QHashedString *)&local_a0,local_c0);
            FUN_001be5ec(local_c0);
            setNamedProperty<QHashedString>
                      (this,(QHashedString *)&local_a0,iVar12,pQVar1,lVar20 != 0);
            local_108 = local_108 + 1;
            FUN_001be5ec((QHashedString *)&local_a0);
            if ((undefined8 *)local_90._8_8_ != local_80) {
              free((void *)local_90._8_8_);
            }
          }
        }
        else {
          FUN_001be5a8(local_90,pbVar21);
          FUN_002df808((QHashedString *)local_e0,local_90);
          FUN_001be5ec(local_90);
          lVar13 = FUN_002fb670(this + 0x40,(QHashedString *)local_e0);
          if (lVar13 == 0) {
            lVar20 = 0;
          }
          else {
            lVar20 = *(long *)(lVar13 + 8);
          }
          setNamedProperty<QHashedString>(this,(QHashedString *)local_e0,iVar12,pQVar1,lVar20 != 0);
          if ((*(uint *)(lVar19 + uVar25) >> 0x17 & 1) != 0) {
            local_c0[0] = 2;
            local_c0[1] = 0;
            local_c0[2] = 0;
            local_c0[3] = 0;
            local_b8 = "on";
            local_100[0] = QChar::toUpper((uint)*(ushort *)
                                                 (local_e0[0] + *(long *)(local_e0[0] + 0x10)));
            local_b0 = local_c0;
            local_a8 = local_100;
            QString::midRef((int)(QHashedString *)local_e0,1);
            local_90._0_8_ = &local_b0;
            local_90._8_8_ = &local_a0;
            FUN_002fbf7c(auStack_f8,local_90);
            FUN_002df808(aQStack_d0,auStack_f8);
            FUN_001be5ec(auStack_f8);
            setNamedProperty<QHashedString>(this,aQStack_d0,iVar12,pQVar23,lVar20 != 0);
            local_108 = local_108 + 1;
            FUN_001be5ec(aQStack_d0);
          }
          FUN_001be5ec((QHashedString *)local_e0);
        }
        if (lVar20 != 0) {
          if (((*(byte *)(lVar20 + 2) & 0x1e) == 2) && (iVar10 <= *(short *)(lVar20 + 4))) {
            pQVar1[3] = (QQmlPropertyData)((byte)pQVar1[3] | 8);
          }
          FUN_002f7a10(pQVar1,lVar20);
        }
      }
    }
  }
  iVar12 = QMetaObject::propertyCount();
  iVar7 = QMetaObject::propertyOffset();
  FUN_002fb9f8(this + 0x28,iVar12 - *(int *)(this + 0x18));
  for (uVar25 = 0; iVar10 = iVar7 + (int)uVar25, iVar10 < iVar12; uVar25 = uVar25 + 1) {
    QMetaObject::property(iVar8);
    cVar6 = QMetaProperty::isScriptable((QObject *)local_90);
    if (cVar6 != '\0') {
      pbVar21 = (byte *)QMetaProperty::name();
      bVar27 = 0;
      for (pbVar17 = pbVar21; *pbVar17 != 0; pbVar17 = pbVar17 + 1) {
        bVar27 = bVar27 | *pbVar17 & 0x80;
      }
      uVar26 = -(ulong)((uint)(iVar10 - *(int *)(this + 0x18)) >> 0x1f) & 0xffffffe000000000 |
               (ulong)(uint)(iVar10 - *(int *)(this + 0x18)) << 5;
      lVar18 = FUN_002fbaa4(this + 0x28);
      pQVar1 = (QQmlPropertyData *)(lVar18 + uVar26);
      uVar3 = *(ushort *)(lVar18 + uVar26);
      *(undefined4 *)(lVar18 + uVar26) = param_4;
      local_138 = (ushort)param_4;
      *(ushort *)(lVar18 + uVar26) = local_138 & 0xfc00 | uVar3 & 0x3ff;
      FUN_002f75e4(pQVar1,(QObject *)local_90);
      pQVar1[0xd] = param_3;
      lVar13 = *(long *)(this + 0x70);
      pQVar1[2] = (QQmlPropertyData)((byte)pQVar1[2] & 0xfe | (bVar5 ^ 1) & 1);
      *(short *)(pQVar1 + 0xe) = (short)*(undefined4 *)(lVar13 + 4) + -1;
      if (bVar27 == 0) {
        local_94 = 0;
        local_a0 = pbVar21;
        local_98 = (int)pbVar17 - (int)pbVar21;
        lVar13 = FUN_002fb4f8(this + 0x40,(QHashedString *)&local_a0);
        if (lVar13 == 0) {
          local_130 = 0;
        }
        else {
          local_130 = *(long *)(lVar13 + 8);
        }
        FUN_002fcd90(this,(QHashedString *)&local_a0,iVar10,pQVar1,local_130 != 0);
      }
      else {
        FUN_001be5a8(&local_b0,pbVar21);
        FUN_002df808((QHashedString *)&local_a0,&local_b0);
        FUN_001be5ec(&local_b0);
        lVar13 = FUN_002fb670(this + 0x40,(QHashedString *)&local_a0);
        if (lVar13 == 0) {
          local_130 = 0;
        }
        else {
          local_130 = *(long *)(lVar13 + 8);
        }
        setNamedProperty<QHashedString>
                  (this,(QHashedString *)&local_a0,iVar10,pQVar1,local_130 != 0);
        FUN_001be5ec((QHashedString *)&local_a0);
      }
      pQVar14 = param_1;
      do {
        bVar4 = pQVar14 == (QMetaObject *)&QObject::staticMetaObject;
        pQVar14 = *(QMetaObject **)pQVar14;
        if (bVar4) {
          cVar6 = '\0';
        }
      } while (pQVar14 != (QMetaObject *)0x0);
      if (cVar6 == '\0') {
        if (uVar25 < 0x3ff) {
          uVar16 = *(undefined8 *)(param_1 + 0x18);
          *(ushort *)(lVar18 + uVar26) =
               *(ushort *)(lVar18 + uVar26) & 0xfc00 | (ushort)uVar25 & 0x3ff;
          *(undefined8 *)(pQVar1 + 0x18) = uVar16;
        }
      }
      else {
        pQVar1[2] = (QQmlPropertyData)((byte)pQVar1[2] & 0xfe);
      }
      if (local_130 != 0) {
        FUN_002f7a10(pQVar1,local_130);
      }
    }
  }
  return;
}

