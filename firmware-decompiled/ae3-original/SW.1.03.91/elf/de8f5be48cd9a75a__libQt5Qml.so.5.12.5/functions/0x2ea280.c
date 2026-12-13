// 功能：Blob：更新 Qmldir。
// rea decompile_all
// name: QQmlTypeLoader::Blob::updateQmldir
// address: 0x2ea280
// body: available
// range: 0x2ea280-0x2ea537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::Blob::updateQmldir(QQmlRefPointer<QQmlQmldirData> const&,
   QV4::CompiledData::Import const*, QList<QQmlError>*) */

char __thiscall
QQmlTypeLoader::Blob::updateQmldir
          (Blob *this,QQmlRefPointer *param_1,Import *param_2,QList *param_3)

{
  Blob *pBVar1;
  char cVar2;
  undefined4 uVar3;
  QQmlImportDatabase *pQVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  Import *local_98 [2];
  QString aQStack_88 [8];
  QString aQStack_80 [8];
  long local_78;
  QUrl aQStack_70 [8];
  undefined1 auStack_68 [8];
  QUrl aQStack_60 [8];
  QQmlDataBlob *local_58;
  QString aQStack_50 [64];
  undefined1 auStack_10 [16];
  
  local_98[0] = param_2;
  QQmlDataBlob::urlString();
  QString::lastIndexOf(aQStack_88,0x2f,0xffffffff,1);
  QString::left((int)aQStack_88);
  setQmldirContent(*(QQmlTypeLoader **)(this + 0x10),aQStack_88,(QString *)(*(long *)param_1 + 0x88)
                  );
  pQVar4 = (QQmlImportDatabase *)importDatabase(*(QQmlTypeLoader **)(this + 0x10));
  (**(code **)(*(long *)this + 0x68))((QString *)&local_58,this,*(undefined4 *)(local_98[0] + 4));
  (**(code **)(*(long *)this + 0x68))(aQStack_50,this,*(undefined4 *)(local_98[0] + 8));
  cVar2 = QQmlImports::updateQmldirContent
                    ((QQmlImports *)(this + 0x68),pQVar4,(QString *)&local_58,aQStack_50,aQStack_88,
                     aQStack_80,param_3);
  FUN_001be5ec(aQStack_50);
  FUN_001be5ec((QString *)&local_58);
  if (cVar2 != '\0') {
    pBVar1 = this + 0x70;
    FUN_002eeb44(pBVar1);
    plVar5 = (long *)FUN_002eec18(pBVar1,local_98,0);
    lVar7 = *plVar5;
    FUN_002eeb44(pBVar1);
    if (*(long *)(this + 0x70) != lVar7) {
      uVar3 = FUN_002e60c8(*(undefined8 *)param_1,this);
      *(undefined4 *)(lVar7 + 0x18) = uVar3;
    }
    FUN_002f00c0(this + 0x78,param_1);
    (**(code **)(*(long *)this + 0x68))(&local_78,this,*(undefined4 *)(local_98[0] + 8));
    if (*(int *)(local_78 + 4) != 0) {
      QUrl::QUrl(aQStack_70,aQStack_80,0);
      qmldirContent(*(QString **)(this + 0x10));
      QQmlDirParser::scripts();
      plVar5 = (long *)FUN_001b99a4(auStack_68);
      plVar6 = (long *)FUN_001b9ac0(auStack_68);
      for (; plVar5 != plVar6; plVar5 = plVar5 + 1) {
        lVar7 = *plVar5;
        QUrl::QUrl((QUrl *)&local_58,lVar7 + 8,0);
        QUrl::resolved(aQStack_70);
        QUrl::~QUrl((QUrl *)&local_58);
        getScript(*(QUrl **)(this + 0x10));
        QQmlDataBlob::addDependency((QQmlDataBlob *)this,local_58);
        (**(code **)(*(long *)this + 0x60))
                  (this,(QString *)&local_58,local_98[0] + 0x14,lVar7,&local_78);
        FUN_002ed724((QString *)&local_58);
        QUrl::~QUrl(aQStack_60);
      }
      FUN_002edb78(auStack_68);
      FUN_001be5ec(auStack_10);
      QQmlDirParser::~QQmlDirParser((QQmlDirParser *)aQStack_50);
      QUrl::~QUrl(aQStack_70);
    }
    FUN_001be5ec(&local_78);
  }
  FUN_001be5ec(aQStack_80);
  FUN_001be5ec(aQStack_88);
  return cVar2;
}

