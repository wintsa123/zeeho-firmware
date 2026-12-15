// 功能：功能未能确认；可见对 QMetaObject::cast、_setjmp 的调用。
// rea decompile_all
// name: FUN_0010655c
// address: 0x10655c
// body: available
// range: 0x10655c-0x106c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0010655c(long param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  size_t sVar9;
  QDataStream *pQVar10;
  uint uVar11;
  char *__s;
  ulong uVar12;
  ulong local_e0;
  ulong local_d8;
  ulong local_d0;
  short local_b4;
  short local_b2;
  short local_b0;
  short local_ae;
  ushort local_ac;
  short sStack_aa;
  uint local_a8;
  int local_a4;
  undefined1 auStack_a0 [8];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  QString aQStack_78 [8];
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined1 auStack_50 [8];
  undefined8 *local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  QDataStream aQStack_20 [8];
  long *local_18;
  
  if (*(int *)(param_1 + 0x4d8) != 0) {
    return *(int *)(param_1 + 0x4d8) != 3;
  }
  *(undefined4 *)(param_1 + 0x4d8) = 3;
  plVar6 = operator_new(0x1048);
  plVar6[2] = (long)&DAT_00105610;
  plVar6[3] = (long)FUN_00105738;
  plVar6[4] = (long)&LAB_0010581c;
  plVar6[7] = param_2;
  plVar6[5] = (long)FUN_00121a9c;
  plVar6[6] = (long)FUN_00105614;
  lVar7 = QMetaObject::cast((QObject *)&QBuffer::staticMetaObject);
  plVar6[0x208] = lVar7;
  *plVar6 = (long)(plVar6 + 8);
  plVar6[1] = 0;
  *(long **)(param_1 + 0x2e8) = plVar6;
  uVar8 = FUN_0012584c();
  *(undefined8 *)(param_1 + 0x58) = uVar8;
  *(code **)(param_1 + 0x2f0) = FUN_001056e0;
  *(code **)(param_1 + 0x300) = FUN_00105688;
  FUN_00118354(param_1 + 0x58,0x50,0x290);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x2e8);
  iVar3 = _setjmp((__jmp_buf_tag *)(param_1 + 0x398));
  if (iVar3 != 0) {
    return false;
  }
  lVar7 = param_1 + 0x58;
  FUN_00121c4c(lVar7,0xfe,0xffff);
  FUN_00121c4c(lVar7,0xe1,0xffff);
  FUN_001186b8(lVar7,1);
  FUN_00122430(lVar7);
  local_98 = *(undefined4 *)(param_1 + 0xe0);
  uStack_94 = *(undefined4 *)(param_1 + 0xe4);
  QVariant::QVariant((QVariant *)&local_40,(QSize *)&local_98);
  local_30 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = local_40;
  uVar11 = *(uint *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = local_38;
  uVar11 = uVar11 & 0x3fffffff;
  local_28 = CONCAT13((byte)(uVar11 >> 0x18) | (*(byte *)(param_1 + 0x13) >> 6 & 1) << 6 |
                      *(byte *)(param_1 + 0x13) & 0x80,(int3)uVar11);
  local_38 = local_28;
  local_40 = local_30;
  QVariant::~QVariant((QVariant *)&local_40);
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar3 = *(int *)(param_1 + 0xec);
  if (iVar3 == 1) {
    uVar4 = 0x18;
LAB_001068e8:
    *(undefined4 *)(param_1 + 0x18) = uVar4;
  }
  else if ((0 < iVar3) && (iVar3 - 3U < 2)) {
    uVar4 = 4;
    goto LAB_001068e8;
  }
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xe4);
  local_90 = &QArrayData::shared_null;
  for (plVar6 = *(long **)(param_1 + 0x1e8); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    if (*(char *)(plVar6 + 1) == -2) {
      __s = (char *)plVar6[3];
      iVar3 = *(int *)(plVar6 + 2);
      local_88 = &QArrayData::shared_null;
      local_80 = &QArrayData::shared_null;
      if (__s != (char *)0x0 && iVar3 == -1) {
        sVar9 = strlen(__s);
        iVar3 = (int)sVar9;
      }
      QString::fromUtf8_helper(__s,iVar3);
      local_d8 = local_d8 & 0xffffffff00000000 | 2;
      iVar3 = QString::indexOf(aQStack_78,local_d8,&DAT_0012ecb5,0,1);
      if ((iVar3 == -1) || (iVar5 = QString::indexOf(aQStack_78,0x20,0,1), iVar5 < iVar3)) {
        local_d0 = local_d0 & 0xffffffff00000000 | 0xb;
        QString::operator=((QString *)&local_88,local_d0,"Description");
        QString::operator=((QString *)&local_80,aQStack_78);
      }
      else {
        iVar5 = (int)aQStack_78;
        QString::left(iVar5);
        puVar1 = local_88;
        local_88 = local_70;
        local_70 = puVar1;
        FUN_00107a28(&local_70);
        QString::mid(iVar5,iVar3 + 2);
        puVar1 = local_80;
        local_80 = local_68;
        local_68 = puVar1;
        FUN_00107a28(&local_68);
      }
      if (*(int *)(*(long *)(param_1 + 0x48) + 4) != 0) {
        local_e0 = local_e0 & 0xffffffff00000000 | 2;
        QString::append((QString *)(param_1 + 0x48),local_e0,&DAT_0012ecc4);
      }
      local_60 = QString::fromLatin1_helper(": ",2);
      local_58 = local_88;
      FUN_00107978();
      QString::append((QString *)&local_58);
      QString::simplified_helper((QString *)&local_80);
      local_48 = local_58;
      FUN_00107978();
      QString::append((QString *)&local_48);
      QString::append((QString *)(param_1 + 0x48));
      FUN_00107a28((QString *)&local_48);
      FUN_00107a28(auStack_50);
      FUN_00107a28((QString *)&local_58);
      FUN_00107a28(&local_60);
      FUN_00107bec(param_1 + 0x50,&local_88);
      FUN_00107bec(param_1 + 0x50,(QString *)&local_80);
      FUN_00107a28(aQStack_78);
      FUN_00107a28((QString *)&local_80);
      FUN_00107a28(&local_88);
    }
    else if (*(char *)(plVar6 + 1) == -0x1f) {
      QByteArray::append((char *)&local_90,(int)plVar6[3]);
    }
  }
  if (*(int *)((long)local_90 + 4) == 0) goto LAB_00106bf8;
  QDataStream::QDataStream(aQStack_20,&local_90,1);
  iVar3 = QDataStream::readRawData((char *)aQStack_20,(int)auStack_a0);
  if ((iVar3 == 6) && (iVar3 = memcmp(auStack_a0,&DAT_0012ec53,6), iVar3 == 0)) {
    QDataStream::operator>>(aQStack_20,&local_b4);
    if (local_b4 == 0x4949) {
      uVar8 = 1;
    }
    else {
      if (local_b4 != 0x4d4d) goto LAB_001069f8;
      uVar8 = 0;
    }
    QDataStream::setByteOrder(aQStack_20,uVar8);
    QDataStream::operator>>(aQStack_20,&local_b4);
    if (local_b4 == 0x2a) {
      iVar3 = 10;
      QDataStream::operator>>(aQStack_20,(int *)&local_a8);
      do {
        uVar12 = (ulong)local_a8;
        lVar7 = (**(code **)(*local_18 + 0x78))();
        if ((((long)(uVar12 - (lVar7 - 6U)) < 0) ||
            ((long)*(int *)((long)local_90 + 4) <= (long)((ulong)local_a8 + 6))) ||
           ((uVar12 != lVar7 - 6U && (cVar2 = (**(code **)(*local_18 + 0x88))(), cVar2 == '\0'))))
        break;
        QDataStream::operator>>(aQStack_20,&local_b2);
        while ((local_b2 != 0 && (iVar5 = QDataStream::status(), iVar5 == 0))) {
          pQVar10 = (QDataStream *)QDataStream::operator>>(aQStack_20,&local_b0);
          pQVar10 = (QDataStream *)QDataStream::operator>>(pQVar10,&local_ae);
          pQVar10 = (QDataStream *)QDataStream::operator>>(pQVar10,&local_a4);
          pQVar10 = (QDataStream *)QDataStream::operator>>(pQVar10,(short *)&local_ac);
          QDataStream::operator>>(pQVar10,&sStack_aa);
          if (local_b0 == 0x112) {
            if ((local_a4 != 1) || (local_ae != 3)) goto LAB_001069f8;
            uVar11 = (uint)local_ac;
            if (7 < (uVar11 - 1 & 0xffff)) {
              uVar11 = 0xffffffff;
            }
            goto LAB_00106ba8;
          }
          local_b2 = local_b2 + -1;
        }
        QDataStream::operator>>(aQStack_20,(int *)&local_a8);
        iVar5 = QDataStream::status();
        if (iVar5 != 0) break;
        uVar11 = 0;
        if (local_a8 == 0) goto LAB_00106ba8;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
LAB_001069f8:
  uVar11 = 0xffffffff;
LAB_00106ba8:
  QDataStream::~QDataStream(aQStack_20);
  if (0 < (int)uVar11) {
    switch(uVar11) {
    case 2:
      uVar4 = 1;
      break;
    case 3:
      uVar4 = 3;
      break;
    case 4:
      uVar4 = 2;
      break;
    case 5:
      uVar4 = 6;
      break;
    case 6:
      uVar4 = 4;
      break;
    case 7:
      uVar4 = 5;
      break;
    case 8:
      uVar4 = 7;
      break;
    default:
      uVar4 = 0;
    }
    *(undefined4 *)(param_1 + 4) = uVar4;
  }
LAB_00106bf8:
  *(undefined4 *)(param_1 + 0x4d8) = 1;
  FUN_001079e4(&local_90);
  return true;
}

