// 功能：功能未能确认；可见对 QFactoryLoader::metaData、QJsonObject::value 的调用。
// rea decompile_all
// name: FUN_002480e0
// address: 0x2480e0
// body: available
// range: 0x2480e0-0x24839b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002480e0(int param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  Data *pDVar7;
  long lVar8;
  QJsonObject *this;
  int iVar9;
  ulong unaff_x27;
  ulong unaff_x28;
  ulong local_90;
  Data *local_68;
  undefined1 auStack_60 [8];
  QString aQStack_58 [8];
  QString aQStack_50 [8];
  QJsonObject aQStack_48 [16];
  QJsonArray aQStack_38 [16];
  QJsonArray aQStack_28 [16];
  QJsonValue aQStack_18 [24];
  
  lVar8 = 0;
  QFactoryLoader::metaData();
  iVar1 = *(int *)(local_68 + 0xc);
  iVar2 = *(int *)(local_68 + 8);
  while( true ) {
    if (iVar1 - iVar2 <= (int)lVar8) break;
    unaff_x28 = unaff_x28 & 0xffffffff00000000 | 8;
    QJsonObject::value(aQStack_18,
                       *(undefined8 *)(local_68 + (*(int *)(local_68 + 8) + lVar8) * 8 + 0x10),
                       unaff_x28,"MetaData");
    QJsonValue::toObject();
    QJsonValue::~QJsonValue(aQStack_18);
    unaff_x27 = unaff_x27 & 0xffffffff00000000 | 4;
    QJsonObject::value(aQStack_18,aQStack_48,unaff_x27,&DAT_00427ab9);
    QJsonValue::toArray();
    QJsonValue::~QJsonValue(aQStack_18);
    local_90 = local_90 & 0xffffffff00000000 | 9;
    QJsonObject::value(aQStack_18,aQStack_48,local_90,"MimeTypes");
    QJsonValue::toArray();
    QJsonValue::~QJsonValue(aQStack_18);
    QFactoryLoader::instance(param_1);
    plVar6 = (long *)QMetaObject::cast((QObject *)&QImageIOPlugin::staticMetaObject);
    iVar4 = QJsonArray::size();
    for (iVar9 = 0; iVar9 < iVar4; iVar9 = iVar9 + 1) {
      QJsonArray::at((int)aQStack_38);
      QJsonValue::toString();
      QString::toLatin1_helper_inplace(aQStack_50);
      FUN_001f37ac(aQStack_50);
      QJsonValue::~QJsonValue(aQStack_18);
      if (plVar6 != (long *)0x0) {
        uVar5 = (**(code **)(*plVar6 + 0x60))(plVar6,0,auStack_60);
        if ((uVar5 & param_2) != 0) {
          QJsonArray::at((int)aQStack_28);
          QJsonValue::toString();
          QString::toLatin1_helper_inplace(aQStack_58);
          FUN_00248e1c(param_3,aQStack_50);
          FUN_002016dc(aQStack_50);
          FUN_001f37ac(aQStack_58);
          QJsonValue::~QJsonValue(aQStack_18);
          if (param_4 != 0) {
            FUN_00248e1c(param_4,auStack_60);
          }
        }
      }
      FUN_002016dc(auStack_60);
    }
    lVar8 = lVar8 + 1;
    QJsonArray::~QJsonArray(aQStack_28);
    QJsonArray::~QJsonArray(aQStack_38);
    QJsonObject::~QJsonObject(aQStack_48);
  }
  cVar3 = FUN_001f3758();
  if (cVar3 == '\0') {
    iVar1 = *(int *)(local_68 + 8);
    pDVar7 = local_68 + (long)*(int *)(local_68 + 0xc) * 8 + 0x10;
    while (local_68 + (long)iVar1 * 8 + 0x10 != pDVar7) {
      pDVar7 = pDVar7 + -8;
      this = *(QJsonObject **)pDVar7;
      if (this != (QJsonObject *)0x0) {
        QJsonObject::~QJsonObject(this);
        operator_delete(this);
      }
    }
    QListData::dispose(local_68);
  }
  return;
}

