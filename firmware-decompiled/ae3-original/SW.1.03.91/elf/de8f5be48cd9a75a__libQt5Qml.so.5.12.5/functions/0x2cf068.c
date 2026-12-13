// 功能：析构 QQmlComponent 对象。
// rea decompile_all
// name: QQmlComponent::~QQmlComponent
// address: 0x2cf068
// body: available
// range: 0x2cf068-0x2cf247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponent::~QQmlComponent() */

void __thiscall QQmlComponent::~QQmlComponent(QQmlComponent *this)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  QQmlComponentPrivate *this_00;
  QDebug aQStack_38 [8];
  QTextStream *local_30;
  QTextStream *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  this_00 = *(QQmlComponentPrivate **)(this + 8);
  *(undefined ***)this = &PTR_metaObject_003f79f8;
  if (this_00[0xb0] != (QQmlComponentPrivate)0x0) {
    local_10 = 0;
    pcStack_8 = "default";
    local_20 = 2;
    uStack_18 = 0;
    QMessageLogger::warning
              ((char *)&local_20,"QQmlComponent: Component destroyed while completion pending");
    cVar2 = isError(this);
    if (cVar2 != '\0') {
      local_10 = 0;
      pcStack_8 = "default";
      local_20 = 2;
      uStack_18 = 0;
      QMessageLogger::warning();
      FUN_001b8980((QDebug *)&local_28,"This may have been caused by one of the following errors:");
      QDebug::~QDebug((QDebug *)&local_28);
      lVar3 = FUN_001b99a4(this_00 + 0xa8);
      lVar4 = *(long *)(this_00 + 0xa8);
      iVar1 = *(int *)(lVar4 + 0xc);
      for (; lVar3 != lVar4 + 0x10 + (long)iVar1 * 8; lVar3 = lVar3 + 8) {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        pcStack_8 = "default";
        QMessageLogger::warning();
        local_28[0x20] = (QTextStream)0x0;
        if (1 < *(int *)(local_28 + 0x28)) {
          *(uint *)(local_28 + 0x48) = *(uint *)(local_28 + 0x48) | 1;
        }
        QDebug::putByteArray((QDebug *)&local_28,&DAT_0038f36f,4,1);
        if (local_28[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<(local_28,' ');
        }
        local_30 = local_28;
        *(int *)(local_28 + 0x18) = *(int *)(local_28 + 0x18) + 1;
        operator<<(aQStack_38,(QDebug *)&local_30,lVar3);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug((QDebug *)&local_30);
        QDebug::~QDebug((QDebug *)&local_28);
      }
    }
    QQmlComponentPrivate::completeCreate(this_00);
  }
  if (*(long *)(this_00 + 0x78) != 0) {
    FUN_002e91b4(*(long *)(this_00 + 0x78),this_00 + 0x70);
    local_28 = (QTextStream *)0x0;
    local_20 = *(undefined8 *)(this_00 + 0x78);
    *(undefined8 *)(this_00 + 0x78) = 0;
    FUN_0020940c();
    FUN_0020940c(&local_28);
  }
  QObject::~QObject((QObject *)this);
  return;
}

