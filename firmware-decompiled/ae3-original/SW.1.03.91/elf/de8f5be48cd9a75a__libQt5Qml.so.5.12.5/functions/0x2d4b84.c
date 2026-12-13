// 功能：功能未能确认；可见对 QByteArray::indexOf、QByteArray::left 的调用。
// rea decompile_all
// name: QQmlCustomParser::evaluateEnum
// address: 0x2d4b84
// body: available
// range: 0x2d4b84-0x2d4f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlCustomParser::evaluateEnum(QByteArray const&, bool*) const */

int __thiscall
QQmlCustomParser::evaluateEnum(QQmlCustomParser *this,QByteArray *param_1,bool *param_2)

{
  char *pcVar1;
  char *__s;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  QHashedStringRef *pQVar8;
  size_t sVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined8 *local_40;
  long local_38;
  long local_30;
  undefined8 *local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  int local_8;
  
  *param_2 = false;
  iVar4 = QByteArray::indexOf((char)param_1,0x2e);
  if (iVar4 != -1) {
    if (*(int *)(*(long *)param_1 + 4) + -1 == iVar4) {
      iVar4 = -1;
    }
    else {
      iVar7 = (int)param_1;
      QByteArray::left(iVar7);
      cVar3 = QByteArray::isNull();
      if (cVar3 == '\0') {
        __s = (char *)(local_18._0_8_ + *(long *)(local_18._0_8_ + 0x10));
        if (__s == (char *)0x0) {
          uVar6 = 0;
        }
        else {
          lVar10 = 0;
          do {
            uVar6 = (uint)lVar10;
            if (*(uint *)(local_18._0_8_ + 4) <= uVar6) break;
            pcVar1 = __s + lVar10;
            lVar10 = lVar10 + 1;
          } while (*pcVar1 != '\0');
        }
        if (__s != (char *)0x0 && uVar6 == 0xffffffff) {
          sVar9 = strlen(__s);
          uVar6 = (uint)sVar9;
        }
        QString::fromUtf8_helper(__s,uVar6);
      }
      else {
        local_40 = &QArrayData::shared_null;
      }
      FUN_001b9960((QQmlType *)local_18);
      cVar3 = QString::operator==((QString *)&local_40,2,&DAT_0038678e);
      if (cVar3 == '\0') {
        if ((*(ulong *)(this + 0x28) & 0xfffffffffffffffc) == 0) {
          iVar4 = -1;
        }
        else {
          QQmlType::QQmlType((QQmlType *)&local_38);
          pQVar8 = (QHashedStringRef *)(*(ulong *)(this + 0x28) & 0xfffffffffffffffc);
          if (((uint)*(ulong *)(this + 0x28) >> 1 & 1) == 0) {
            local_18._0_8_ = (long)local_40 + local_40[2];
            local_18._12_4_ = 0;
            local_18._8_4_ = *(uint *)((long)local_40 + 4);
            QQmlImports::resolveType
                      ((QQmlImports *)pQVar8,(QQmlType *)local_18,(QQmlType *)&local_38,0,0,0,0,0xff
                       ,0);
          }
          else {
            local_28 = (undefined8 *)((long)local_40 + local_40[2]);
            local_20 = *(undefined4 *)((long)local_40 + 4);
            uStack_1c = 0;
            QQmlTypeNameCache::query(pQVar8);
            if (((local_18._0_8_ != 0) || (local_18._8_8_ != 0)) || (local_8 != -1)) {
              QQmlType::operator=((QQmlType *)&local_38,(QQmlType *)local_18);
            }
            QQmlType::~QQmlType((QQmlType *)local_18);
          }
          if (local_38 == 0) {
            iVar4 = -1;
          }
          else {
            iVar5 = QByteArray::indexOf((char)param_1,0x2e);
            if ((iVar5 == -1) || (*(int *)(*(long *)param_1 + 4) + -1 == iVar5)) {
              bVar2 = false;
              iVar5 = iVar4 + 1;
            }
            else {
              bVar2 = true;
              iVar5 = iVar5 + 1;
            }
            QByteArray::mid(iVar7,iVar5);
            if (bVar2) {
              QByteArray::mid(iVar7,iVar4 + 1);
            }
            else {
              local_28 = &QArrayData::shared_null;
            }
            if (*(int *)((long)local_28 + 4) == 0) {
              local_18._0_8_ = local_30 + *(long *)(local_30 + 0x10);
              local_18._12_4_ = 0;
              local_18._8_4_ = *(uint *)(local_30 + 4);
              iVar4 = QQmlType::enumValue((QQmlType *)&local_38,*(QQmlEnginePrivate **)(this + 0x10)
                                          ,(QHashedCStringRef *)local_18,param_2);
            }
            else {
              iVar4 = QQmlType::scopedEnumValue
                                ((QQmlType *)&local_38,*(QQmlEnginePrivate **)(this + 0x10),
                                 (QByteArray *)&local_28,(QByteArray *)&local_30,param_2);
            }
            FUN_001b9960((QByteArray *)&local_28);
            FUN_001b9960((QByteArray *)&local_30);
          }
          QQmlType::~QQmlType((QQmlType *)&local_38);
        }
      }
      else {
        QByteArray::mid(iVar7,iVar4 + 1);
        iVar7 = QMetaObject::enumeratorCount();
        do {
          iVar7 = iVar7 + -1;
          if (iVar7 == -1) {
            iVar4 = -1;
            break;
          }
          auVar11 = QMetaObject::enumerator(0x43a228);
          local_18 = auVar11;
          iVar4 = QMetaEnum::keyToValue((char *)local_18,(bool *)((long)local_28 + local_28[2]));
        } while (*param_2 == false);
        FUN_001b9960(&local_28);
      }
      FUN_001be5ec((QString *)&local_40);
    }
  }
  return iVar4;
}

