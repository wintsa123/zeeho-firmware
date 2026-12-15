// 功能：功能未能确认；可见对 QUrl::toString、compileModule 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::compileModule
// address: 0x2a3854
// body: available
// range: 0x2a3854-0x2a3abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::compileModule(QUrl const&, QString const&, QDateTime const&) */

void QV4::ExecutionEngine::compileModule(QUrl *param_1,QString *param_2,QDateTime *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  QChar *pQVar4;
  QString *in_x3;
  QTextStream *this;
  QList *in_x5;
  long *in_x8;
  int *piVar5;
  undefined8 *local_48;
  long local_40;
  QDebug aQStack_38 [8];
  QTextStream *local_30;
  QString aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  local_48 = &QListData::shared_null;
  QUrl::toString((QString *)&local_20,param_2,0);
  compileModule((ExecutionEngine *)0x0,SUB81((QString *)&local_20,0),(QString *)param_3,in_x3,
                (QDateTime *)&local_48,in_x5);
  FUN_001be5ec((QString *)&local_20);
  FUN_002a75e0((QDateTime *)&local_48);
  puVar1 = (undefined8 *)FUN_001b99a4((QDateTime *)&local_48);
  FUN_002a75e0((QDateTime *)&local_48);
  puVar2 = (undefined8 *)FUN_001b9ac0((QDateTime *)&local_48);
  do {
    if (puVar1 == puVar2) {
      *in_x8 = local_40;
      local_40 = 0;
LAB_002a395c:
      if (local_40 != 0) {
        FUN_0022dce4();
      }
      FUN_001f5df0((QDateTime *)&local_48);
      return;
    }
    piVar5 = (int *)*puVar1;
    if (*piVar5 == 1) {
      QUrl::toString((QString *)&local_20,param_2,0);
      throwSyntaxError((ExecutionEngine *)param_1,(QString *)(piVar5 + 6),(QString *)&local_20,
                       piVar5[3],piVar5[4]);
      FUN_001be5ec((QString *)&local_20);
      *in_x8 = 0;
      goto LAB_002a395c;
    }
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::warning();
    operator<<((QDebug *)&local_30,aQStack_38,param_2);
    QTextStream::operator<<(local_30,':');
    puVar3 = (undefined8 *)FUN_001b8924((QDebug *)&local_30);
    QTextStream::operator<<((QTextStream *)*puVar3,piVar5[3]);
    puVar3 = (undefined8 *)FUN_001b8924(puVar3);
    QTextStream::operator<<((QTextStream *)*puVar3,':');
    puVar3 = (undefined8 *)FUN_001b8924(puVar3);
    QTextStream::operator<<((QTextStream *)*puVar3,piVar5[4]);
    puVar3 = (undefined8 *)FUN_001b8924(puVar3);
    this = (QTextStream *)*puVar3;
    QString::fromUtf8_helper(": warning: ",0xb);
    QTextStream::operator<<(this,aQStack_28);
    FUN_001be5ec(aQStack_28);
    pQVar4 = (QChar *)FUN_001b8924(puVar3);
    QDebug::putString(pQVar4,*(long *)(piVar5 + 6) + *(long *)(*(long *)(piVar5 + 6) + 0x10));
    FUN_001b8924(pQVar4);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    puVar1 = puVar1 + 1;
  } while( true );
}

