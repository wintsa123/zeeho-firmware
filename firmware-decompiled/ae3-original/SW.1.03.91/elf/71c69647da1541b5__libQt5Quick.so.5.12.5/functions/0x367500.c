// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_00367500
// address: 0x367500
// body: available
// range: 0x367500-0x3677d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00367500(long param_1)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  Data *local_40;
  undefined *local_38;
  QDebug aQStack_30 [8];
  undefined *local_28;
  long local_20 [3];
  char *local_8;
  
  FUN_00369384(&local_40,param_1 + 0x540);
  FUN_00369280(&local_40);
  lVar2 = FUN_00229d14(&local_40);
  FUN_00369280(&local_40);
  puVar3 = (undefined *)FUN_00229d28(&local_40);
  lVar6 = ((long)puVar3 - lVar2) * 0x20000000 >> 0x20;
  do {
    local_28 = puVar3;
    local_20[0] = lVar2;
    if (lVar6 < 1) {
      pvVar4 = (void *)0x0;
      FUN_00366e68(local_20,&local_28,0);
LAB_003675a4:
      operator_delete(pvVar4,(nothrow_t *)&std::nothrow);
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      QMessageLogger::warning();
      local_28 = &DAT_003f5de8;
      lVar6 = 0;
      FUN_00229df8(aQStack_30,(QDebug *)&local_28);
      FUN_0021a56c((QDebug *)&local_28);
      QDebug::~QDebug(aQStack_30);
      while( true ) {
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = 0;
        if (*(int *)(local_40 + 0xc) - *(int *)(local_40 + 8) <= (int)lVar6) break;
        local_8 = "default";
        QMessageLogger::warning();
        lVar2 = *(int *)(local_40 + 8) + lVar6;
        lVar6 = lVar6 + 1;
        operator<<((QDebug *)&local_28,aQStack_30,*(long *)(local_40 + lVar2 * 8 + 0x10) + 0x44);
        QDebug::~QDebug((QDebug *)&local_28);
        QDebug::~QDebug(aQStack_30);
      }
      local_8 = "default";
      QMessageLogger::warning();
      FUN_00368d3c((QDebug *)&local_28,param_1);
      FUN_00229df8(aQStack_30,(QDebug *)&local_28);
      FUN_0021a56c((QDebug *)&local_28);
      QDebug::~QDebug(aQStack_30);
      local_38 = &DAT_003f5e38;
      QDir::currentPath();
      QDir::QDir((QDir *)&local_28,(QString *)local_20);
      FUN_0021a56c((QString *)local_20);
      QDir::absoluteFilePath((QString *)&local_28);
      QDir::~QDir((QDir *)&local_28);
      lVar6 = QQuickItem::window(*(QQuickItem **)(param_1 + 8));
      if (lVar6 != 0) {
        QQuickItem::window(*(QQuickItem **)(param_1 + 8));
        QQuickWindow::grabWindow();
        cVar1 = QImage::save((QString *)local_20,(char *)aQStack_30,0);
        QImage::~QImage((QImage *)local_20);
        if (cVar1 != '\0') {
          local_20[0] = 2;
          local_20[1] = 0;
          local_20[2] = 0;
          local_8 = "default";
          QMessageLogger::warning();
          uVar5 = FUN_00229d88((QDebug *)&local_28,"Window capture saved to:");
          FUN_00229df8(uVar5,aQStack_30);
          QDebug::~QDebug((QDebug *)&local_28);
        }
      }
      FUN_0021a56c(aQStack_30);
      FUN_0021a56c(&local_38);
      cVar1 = FUN_00217750(local_40);
      if (cVar1 == '\0') {
        QListData::dispose(local_40);
      }
      return;
    }
    pvVar4 = operator_new(lVar6 << 3,(nothrow_t *)&std::nothrow);
    if (pvVar4 != (void *)0x0) {
      FUN_00367330(local_20,&local_28,pvVar4,lVar6,0);
      goto LAB_003675a4;
    }
    lVar6 = lVar6 >> 1;
  } while( true );
}

