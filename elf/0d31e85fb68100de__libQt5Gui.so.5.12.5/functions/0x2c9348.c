// 功能：构造 QSyntaxHighlighter 对象。
// rea decompile_all
// name: QSyntaxHighlighter::QSyntaxHighlighter
// address: 0x2c9348
// body: available
// range: 0x2c9348-0x2c9583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSyntaxHighlighter::QSyntaxHighlighter(QObject*) */

void __thiscall QSyntaxHighlighter::QSyntaxHighlighter(QSyntaxHighlighter *this,QObject *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  QObjectPrivate *this_00;
  long lVar5;
  ulong uVar6;
  QTextDocument *pQVar7;
  char *__s;
  size_t sVar8;
  QArrayData *local_18;
  QVariant local_10 [16];
  
  this_00 = operator_new(0xa0);
  QObjectPrivate::QObjectPrivate(this_00,0x50c05);
  *(undefined ***)this_00 = &PTR_FUN_00481520;
  *(undefined8 *)(this_00 + 0x70) = 0;
  *(undefined8 *)(this_00 + 0x78) = 0;
  *(undefined8 **)(this_00 + 0x80) = &QArrayData::shared_null;
  *(undefined8 *)(this_00 + 0x88) = 0;
  *(undefined4 *)(this_00 + 0x90) = 0;
  this_00[0x98] = (QObjectPrivate)0x0;
  this_00[0x99] = (QObjectPrivate)0x0;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_004895a8;
  if ((param_1 != (QObject *)0x0) &&
     (lVar5 = (**(code **)(*(long *)param_1 + 8))(param_1,"QTextEdit"), lVar5 != 0)) {
    QObject::property((char *)param_1);
    iVar2 = ::QVariant::userType();
    uVar6 = QMetaType::typeFlags(iVar2);
    if ((uVar6 & 8) == 0) {
      uVar3 = DAT_0049e23c;
      if (DAT_0049e23c == 0) {
        __s = (char *)QMetaObject::className();
        local_18 = (QArrayData *)&QArrayData::shared_null;
        sVar8 = strlen(__s);
        uVar3 = (int)sVar8 + 1;
        cVar1 = FUN_001f4c20(&QArrayData::shared_null);
        if ((cVar1 == '\0') && ((int)sVar8 + 2U <= (*(uint *)(local_18 + 8) & 0x7fffffff))) {
          local_18[0xb] = (QArrayData)((byte)local_18[0xb] | 0x80);
        }
        else {
          uVar4 = *(uint *)(local_18 + 4);
          if (*(uint *)(local_18 + 4) < uVar3) {
            uVar4 = uVar3;
          }
          QByteArray::reallocData(&local_18,uVar4 + 1);
        }
        cVar1 = QByteArray::append((char *)&local_18);
        QByteArray::append(cVar1);
        uVar3 = QMetaType::registerNormalizedType
                          (&local_18,&DAT_002ae6b4,&LAB_002ae6b8,8,0x10c,
                           &QTextDocument::staticMetaObject);
        DAT_0049e23c = uVar3;
        cVar1 = FUN_001f3758(local_18);
        if (cVar1 == '\0') {
          QArrayData::deallocate(local_18,1,8);
        }
      }
      uVar4 = ::QVariant::userType();
      if (uVar4 == uVar3) {
        ::QVariant::constData();
      }
      else {
        ::QVariant::convert((int)local_10,(void *)(ulong)uVar3);
      }
    }
    pQVar7 = (QTextDocument *)QMetaObject::cast((QObject *)&QTextDocument::staticMetaObject);
    ::QVariant::~QVariant(local_10);
    if (pQVar7 != (QTextDocument *)0x0) {
      setDocument(this,pQVar7);
    }
  }
  return;
}

