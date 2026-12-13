// 功能：功能未能确认；可见对 QQmlFile::urlToLocalFileOrQrc、QString::compare 的调用。
// rea decompile_all
// name: QQuickStylePrivate::init
// address: 0x120578
// body: available
// range: 0x120578-0x12070b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStylePrivate::init(QUrl const&) */

void QQuickStylePrivate::init(QUrl *param_1)

{
  QString *this;
  int iVar1;
  long lVar2;
  QChar *pQVar3;
  undefined8 uVar4;
  long local_30;
  long local_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  lVar2 = FUN_0011f0b4();
  FUN_00121070(lVar2,param_1);
  if (*(int *)(*(long *)(lVar2 + 0x10) + 4) != 0) {
    this = (QString *)(lVar2 + 0x10);
    QQmlFile::urlToLocalFileOrQrc(param_1);
    FUN_00120c78(&local_30,&local_20,this);
    FUN_0011c3ec(&local_20);
    if (*(int *)(local_30 + 4) == 0) {
      local_20 = &DAT_00124fb8;
      iVar1 = QString::compare(this,&local_20,1);
      FUN_0011c3ec(&local_20);
      if (iVar1 != 0) {
        local_20 = (undefined *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        pcStack_8 = "default";
        QMessageLogger::warning();
        pQVar3 = (QChar *)FUN_00120b94((QDebug *)&local_28,"ERROR: unable to locate fallback style")
        ;
        QDebug::putString(pQVar3,*(long *)(lVar2 + 0x10) + *(long *)(*(long *)(lVar2 + 0x10) + 0x10)
                         );
        FUN_00120978(pQVar3);
        QDebug::~QDebug((QDebug *)&local_28);
        local_20 = (undefined *)0x2;
        uStack_18 = 0;
        local_10 = 0;
        pcStack_8 = "default";
        QMessageLogger::info();
        *(undefined1 *)(local_28 + 0x20) = 0;
        if (1 < *(int *)(local_28 + 0x28)) {
          *(uint *)(local_28 + 0x48) = *(uint *)(local_28 + 0x48) | 1;
        }
        lVar2 = *(long *)(lVar2 + 0x18);
        QDebug::putByteArray
                  ((QDebug *)&local_28,lVar2 + *(long *)(lVar2 + 0x10),(long)*(int *)(lVar2 + 4),0);
        uVar4 = FUN_00120978((QDebug *)&local_28);
        FUN_00120b94(uVar4,
                     ": the fallback style must be the name of one of the built-in Qt Quick Controls 2 styles."
                    );
        QDebug::~QDebug((QDebug *)&local_28);
      }
      QString::clear(this);
    }
    FUN_0011c3ec(&local_30);
  }
  return;
}

