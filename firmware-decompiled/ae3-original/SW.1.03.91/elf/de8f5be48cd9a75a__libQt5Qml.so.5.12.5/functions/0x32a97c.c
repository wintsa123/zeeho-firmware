// 功能：功能未能确认；可见对 ExecutionEngine::callingQmlContext、QUrl::QUrl 的调用。
// rea decompile_all
// name: QV4::GlobalExtensions::method_qsTr
// address: 0x32a97c
// body: available
// range: 0x32a97c-0x32ade3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::GlobalExtensions::method_qsTr(QV4::FunctionObject const*, QV4::Value const*, QV4::Value
   const*, int) */

undefined8
QV4::GlobalExtensions::method_qsTr
          (FunctionObject *param_1,Value *param_2,Value *param_3,int param_4)

{
  undefined8 *puVar1;
  ExecutionEngine *this;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  QString *pQVar8;
  ulong unaff_x27;
  undefined1 auVar9 [16];
  undefined8 *local_48;
  QString aQStack_40 [8];
  undefined8 *local_38;
  undefined8 local_30;
  long local_28;
  long local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  long lStack_8;
  
  FUN_001c0778(&local_10,param_1);
  this = local_10;
  if (param_4 < 1) {
    pcVar4 = "qsTr() requires at least one argument";
  }
  else {
    cVar2 = FUN_00214ad8(param_3);
    if (cVar2 == '\0') {
      pcVar4 = "qsTr(): first argument (sourceText) must be a string";
    }
    else {
      if (param_4 == 1) {
LAB_0032aa80:
        local_48 = &QArrayData::shared_null;
        lVar6 = ExecutionEngine::callingQmlContext(this);
        if (lVar6 == 0) {
          lVar6 = *(long *)local_10;
          while ((lVar6 != 0 && (*(int *)((long)local_48 + 4) == 0))) {
            lVar7 = *(long *)(*(long *)(lVar6 + 0x18) + 8);
            if (lVar7 != 0) {
              local_30 = *(undefined8 *)(lVar7 + 0xf8);
              FUN_001b9930();
              local_18 = *(undefined8 **)(lVar7 + 0xf8);
              FUN_001b9930();
              QUrl::QUrl((QUrl *)&local_28,&local_18,0);
              FUN_001be5ec(&local_18);
              auVar9 = QUrl::isValid();
              pQVar8 = auVar9._8_8_;
              if ((auVar9._0_8_ & 0xff) == 0) {
LAB_0032ab18:
                QQmlFile::urlToLocalFileOrQrc((QQmlFile *)&local_30,pQVar8);
                puVar1 = local_48;
                local_48 = local_18;
                local_18 = puVar1;
                FUN_001be5ec(&local_18);
                if (*(int *)((long)local_48 + 4) == 0) {
                  unaff_x27 = unaff_x27 & 0xffffffff00000000 | 2;
                  cVar2 = QString::startsWith((QQmlFile *)&local_30,unaff_x27,&DAT_0039e076,1);
                  if (cVar2 != '\0') {
                    QString::operator=((QString *)&local_48,(QString *)&local_30);
                  }
                }
              }
              else {
                auVar9 = QUrl::isRelative();
                pQVar8 = auVar9._8_8_;
                if ((auVar9._0_8_ & 0xff) == 0) goto LAB_0032ab18;
                QUrl::fileName(&local_18,(QUrl *)&local_28,0x7f00000);
                puVar1 = local_48;
                local_48 = local_18;
                local_18 = puVar1;
                FUN_001be5ec(&local_18);
              }
              QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_48);
              QFileInfo::baseName();
              puVar1 = local_48;
              local_48 = local_18;
              local_18 = puVar1;
              FUN_001be5ec(&local_18);
              QFileInfo::~QFileInfo((QFileInfo *)&local_20);
              QUrl::~QUrl((QUrl *)&local_28);
              FUN_001be5ec((QQmlFile *)&local_30);
            }
            lVar6 = *(long *)(lVar6 + 0x10);
          }
        }
        else {
          QQmlContextData::urlString();
          iVar3 = QString::lastIndexOf(&local_20,0x2f,0xffffffff,1);
          QString::lastIndexOf(&local_20,0x2e,0xffffffff,1);
          if (iVar3 < 0) {
            local_18 = &QArrayData::shared_null;
          }
          else {
            QString::mid((int)&local_20,iVar3 + 1);
          }
          puVar1 = local_48;
          local_48 = local_18;
          local_18 = puVar1;
          FUN_001be5ec(&local_18);
          FUN_001be5ec(&local_20);
        }
        Value::toQStringNoThrow();
        local_38 = &QArrayData::shared_null;
        if (param_4 == 1) {
LAB_0032ac34:
          iVar3 = -1;
        }
        else {
          Value::toQStringNoThrow();
          puVar1 = local_38;
          local_38 = local_18;
          local_18 = puVar1;
          FUN_001be5ec(&local_18);
          if (param_4 == 2) goto LAB_0032ac34;
          iVar3 = FUN_001ebd34(param_3 + 0x10);
        }
        if ((((*(long *)(local_10 + 0x3f8) != 0) &&
             (lVar6 = *(long *)(*(long *)(local_10 + 0x3f8) + 8), lVar6 != 0)) &&
            (lVar6 = *(long *)(lVar6 + 8), lVar6 != 0)) &&
           (lVar6 = *(long *)(lVar6 + 0x78), lVar6 != 0)) {
          *(undefined1 *)(lVar6 + 0x38) = 1;
        }
        pQVar8 = (QString *)&local_48;
        QString::toUtf8_helper(pQVar8);
        lVar6 = *(long *)(local_28 + 0x10);
        QString::toUtf8_helper(aQStack_40);
        lVar7 = *(long *)(local_20 + 0x10);
        QString::toUtf8_helper((QString *)&local_38);
        QCoreApplication::translate
                  ((char *)(local_28 + lVar6),(char *)(local_20 + lVar7),
                   (char *)((long)local_18 + local_18[2]),iVar3);
        FUN_001b9960(&local_18);
        FUN_001b9960(&local_20);
        FUN_001b9960(&local_28);
        uVar5 = ExecutionEngine::newString(local_10,(QString *)&local_30);
        FUN_001be5ec((QString *)&local_30);
        FUN_001be5ec((QString *)&local_38);
        FUN_001be5ec(aQStack_40);
        goto LAB_0032a9e0;
      }
      cVar2 = FUN_00214ad8(param_3 + 8);
      if (cVar2 == '\0') {
        pcVar4 = "qsTr(): second argument (disambiguation) must be a string";
      }
      else {
        if ((param_4 == 2) || (6 < *(ulong *)(param_3 + 0x10) >> 0x2f)) goto LAB_0032aa80;
        pcVar4 = "qsTr(): third argument (n) must be a number";
      }
    }
  }
  pQVar8 = (QString *)&local_18;
  FUN_001be5a8(pQVar8,pcVar4,0xffffffff);
  uVar5 = ExecutionEngine::throwError(this,pQVar8);
LAB_0032a9e0:
  FUN_001be5ec(pQVar8);
  *(long *)(local_10 + 8) = lStack_8;
  return uVar5;
}

