// 功能：功能未能确认；可见对 QQmlType::isCompositeSingleton、QQmlType::isComposite 的调用。
// rea decompile_all
// name: QQmlImports::resolveType
// address: 0x305594
// body: available
// range: 0x305594-0x305a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlImports::resolveType(QHashedStringRef const&, QQmlType*, int*, int*, QQmlImportNamespace**,
   QList<QQmlError>*, QQmlType::RegistrationType, QQmlImport::RecursionRestriction) const */

char __thiscall
QQmlImports::resolveType
          (QQmlImports *this,undefined8 param_1,QQmlType *param_2,undefined8 param_3,
          undefined8 param_4,long *param_5,undefined8 param_6,undefined4 param_8,undefined4 param_9)

{
  char cVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  QDebug *local_88;
  QUrl *local_78;
  long local_68;
  QUrl aQStack_60 [8];
  undefined1 auStack_58 [8];
  long local_50;
  QUrl aQStack_48 [8];
  undefined1 auStack_40 [8];
  long local_38;
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  lVar3 = FUN_003018d4(*(undefined8 *)this);
  if (lVar3 == 0) {
    if ((param_2 == (QQmlType *)0x0) ||
       (cVar1 = FUN_003052a0(*(undefined8 *)this,param_1,param_3,param_4,param_2,param_6,param_8,
                             param_9), cVar1 == '\0')) {
      return '\0';
    }
    cVar1 = FUN_003011a8();
    if ((cVar1 != '\0') && (*(long *)param_2 != 0)) {
      cVar2 = QQmlType::isCompositeSingleton(param_2);
      if (cVar2 == '\0') {
        cVar2 = QQmlType::isComposite(param_2);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        pcStack_8 = "default";
        if (cVar2 == '\0') {
          QMessageLogger::debug();
          *(undefined1 *)(local_50 + 0x20) = 0;
          uVar4 = FUN_001b8980((QDebug *)&local_50,"QQmlImports(");
          baseUrl();
          QUrl::toString(auStack_40,aQStack_48,0);
          FUN_00259b28((QUrl *)&local_38,auStack_40);
          uVar4 = FUN_001b8980(uVar4,local_38 + *(long *)(local_38 + 0x10));
          uVar4 = FUN_001b8958(uVar4,0x29);
          uVar4 = FUN_001b8980(uVar4,"::resolveType: ");
          QHashedStringRef::toString();
          uVar4 = FUN_001d5f84(uVar4,(QDebug *)&local_30);
          uVar4 = FUN_001b8980(uVar4,&DAT_0039922d);
          QQmlType::typeName();
          uVar4 = FUN_00200c74(uVar4,aQStack_28);
          FUN_001b8980(uVar4," TYPE");
          FUN_001b9960(aQStack_28);
          FUN_001be5ec((QDebug *)&local_30);
          FUN_001b9960((QUrl *)&local_38);
          FUN_001be5ec(auStack_40);
          QUrl::~QUrl(aQStack_48);
          QDebug::~QDebug((QDebug *)&local_50);
          return cVar1;
        }
        QMessageLogger::debug();
        *(undefined1 *)(local_68 + 0x20) = 0;
        uVar4 = FUN_001b8980(&local_68,"QQmlImports(");
        baseUrl();
        QUrl::toString(auStack_58,aQStack_60,0);
        FUN_00259b28((QDebug *)&local_50,auStack_58);
        uVar4 = FUN_001b8980(uVar4,local_50 + *(long *)(local_50 + 0x10));
        uVar4 = FUN_001b8958(uVar4,0x29);
        uVar4 = FUN_001b8980(uVar4,"::resolveType: ");
        QHashedStringRef::toString();
        uVar4 = FUN_001d5f84(uVar4,aQStack_48);
        uVar4 = FUN_001b8980(uVar4,&DAT_0039922d);
        QQmlType::typeName();
        uVar4 = FUN_00200c74(uVar4,auStack_40);
        plVar5 = (long *)FUN_001b8958(uVar4,0x20);
        local_30 = *plVar5;
        *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
        QQmlType::sourceUrl();
        operator<<(aQStack_28,(QDebug *)&local_30,(QUrl *)&local_38);
        pcVar6 = " TYPE/URL";
      }
      else {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        pcStack_8 = "default";
        QMessageLogger::debug();
        *(undefined1 *)(local_68 + 0x20) = 0;
        uVar4 = FUN_001b8980(&local_68,"QQmlImports(");
        baseUrl();
        QUrl::toString(auStack_58,aQStack_60,0);
        FUN_00259b28((QDebug *)&local_50,auStack_58);
        uVar4 = FUN_001b8980(uVar4,local_50 + *(long *)(local_50 + 0x10));
        uVar4 = FUN_001b8958(uVar4,0x29);
        uVar4 = FUN_001b8980(uVar4,"::resolveType: ");
        QHashedStringRef::toString();
        uVar4 = FUN_001d5f84(uVar4,aQStack_48);
        uVar4 = FUN_001b8980(uVar4,&DAT_0039922d);
        QQmlType::typeName();
        uVar4 = FUN_00200c74(uVar4,auStack_40);
        plVar5 = (long *)FUN_001b8958(uVar4,0x20);
        local_30 = *plVar5;
        *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
        QQmlType::sourceUrl();
        operator<<(aQStack_28,(QDebug *)&local_30,(QUrl *)&local_38);
        pcVar6 = " TYPE/URL-SINGLETON";
      }
      local_78 = aQStack_60;
      local_88 = (QDebug *)&local_68;
      FUN_001b8980(aQStack_28,pcVar6);
      QDebug::~QDebug(aQStack_28);
      QUrl::~QUrl((QUrl *)&local_38);
      QDebug::~QDebug((QDebug *)&local_30);
      FUN_001b9960(auStack_40);
      FUN_001be5ec(aQStack_48);
      FUN_001b9960((QDebug *)&local_50);
      FUN_001be5ec(auStack_58);
      QUrl::~QUrl(local_78);
      QDebug::~QDebug(local_88);
      return cVar2;
    }
  }
  else if (param_5 != (long *)0x0) {
    *param_5 = lVar3;
  }
  return '\x01';
}

