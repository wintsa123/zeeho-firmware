// 功能：QQuickDesignerSupportItems：创建 Component。
// rea decompile_all
// name: QQuickDesignerSupportItems::createComponent
// address: 0x3b4ba4
// body: available
// range: 0x3b4ba4-0x3b4d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupportItems::createComponent(QUrl const&, QQmlContext*) */

QObject * QQuickDesignerSupportItems::createComponent(QUrl *param_1,QQmlContext *param_2)

{
  Data *pDVar1;
  int iVar2;
  char cVar3;
  QQmlEngine *pQVar4;
  QObject *pQVar5;
  undefined8 uVar6;
  long *plVar7;
  Data *pDVar8;
  QQmlError *this;
  ComponentCompleteDisabler aCStack_50 [8];
  Data *local_48;
  long local_40;
  QDebug aQStack_38 [8];
  QQmlComponent aQStack_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  ComponentCompleteDisabler::ComponentCompleteDisabler(aCStack_50);
  pQVar4 = (QQmlEngine *)QQmlContext::engine();
  QQmlComponent::QQmlComponent(aQStack_30,pQVar4,param_1,(QObject *)0x0);
  pQVar5 = (QObject *)QQmlComponent::beginCreate((QQmlContext *)aQStack_30);
  tweakObjects(pQVar5);
  QQmlComponent::completeCreate();
  QQmlEngine::setObjectOwnership(pQVar5,0);
  cVar3 = QQmlComponent::isError();
  if (cVar3 != '\0') {
    local_10 = 0;
    pcStack_8 = "default";
    local_20 = 2;
    uStack_18 = 0;
    QMessageLogger::warning();
    uVar6 = FUN_00229d88((QDebug *)&local_48,"Error in:");
    plVar7 = (long *)FUN_00229d88(uVar6,
                                  "static QObject* QQuickDesignerSupportItems::createComponent(const QUrl&, QQmlContext*)"
                                 );
    local_40 = *plVar7;
    *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
    ::operator<<(aQStack_38,(QDebug *)&local_40,param_1);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug((QDebug *)&local_48);
    QQmlComponent::errors();
    pDVar8 = (Data *)FUN_00229d14((QDebug *)&local_48);
    pDVar1 = local_48 + (long)*(int *)(local_48 + 0xc) * 8 + 0x10;
    for (; pDVar1 != pDVar8; pDVar8 = pDVar8 + 8) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      pcStack_8 = "default";
      QMessageLogger::warning();
      ::operator<<(aQStack_38,(QDebug *)&local_40,pDVar8);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug((QDebug *)&local_40);
    }
    cVar3 = FUN_00217750(local_48);
    if (cVar3 == '\0') {
      iVar2 = *(int *)(local_48 + 8);
      this = (QQmlError *)(local_48 + (long)*(int *)(local_48 + 0xc) * 8 + 0x10);
      while ((QQmlError *)(local_48 + (long)iVar2 * 8 + 0x10) != this) {
        this = this + -8;
        QQmlError::~QQmlError(this);
      }
      QListData::dispose(local_48);
    }
  }
  QQmlComponent::~QQmlComponent(aQStack_30);
  ComponentCompleteDisabler::~ComponentCompleteDisabler(aCStack_50);
  return pQVar5;
}

