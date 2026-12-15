// 功能：析构 QQmlDelegateModel 对象。
// rea decompile_all
// name: QQmlDelegateModel::~QQmlDelegateModel
// address: 0x34c618
// body: available
// range: 0x34c618-0x34c797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34c794 to 0x1b3cf0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::~QQmlDelegateModel() */

void __thiscall QQmlDelegateModel::~QQmlDelegateModel(QQmlDelegateModel *this)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  
  lVar7 = *(long *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_003fba60;
  *(undefined ***)(this + 0x10) = &PTR__QQmlDelegateModel_003fbb30;
  FUN_003498f0(lVar7);
  lVar3 = *(long *)(lVar7 + 0x90);
  if (lVar3 != 0) {
    if ((*(char *)(lVar7 + 0xa8) != '\0') &&
       (this == *(QQmlDelegateModel **)(*(long *)(lVar3 + 8) + 0x10))) {
      FUN_001c073c(lVar3,0);
    }
    if (*(long *)(lVar7 + 0x90) != 0) {
      if (*(long *)(lVar7 + 0xa0) != 0) {
        FUN_001c0668(lVar7 + 0x90);
      }
      *(undefined8 *)(lVar7 + 0x90) = 0;
    }
    *(undefined1 *)(lVar7 + 0xa8) = 0;
  }
  puVar4 = (undefined8 *)FUN_001b99a4(lVar7 + 0x208);
  puVar5 = (undefined8 *)FUN_001b9ac0(lVar7 + 0x208);
  for (; puVar5 != puVar4; puVar4 = puVar4 + 1) {
    plVar8 = (long *)*puVar4;
    plVar1 = plVar8 + 5;
    lVar3 = FUN_001c2f98(plVar1);
    if (lVar3 != 0) {
      plVar6 = (long *)FUN_001c2f98(plVar1);
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x20))();
      }
      FUN_002ce134(plVar1,0);
      QQmlContextData::invalidate((QQmlContextData *)plVar8[4]);
      FUN_0031e1bc(plVar8 + 4,0);
      *(int *)(plVar8 + 0xc) = (int)plVar8[0xc] + -1;
    }
    *(undefined4 *)((long)plVar8 + 0x5c) = 0;
    *(uint *)((long)plVar8 + 100) = *(uint *)((long)plVar8 + 100) & 0xbfffffff;
    cVar2 = FUN_0033c4b8(plVar8);
    if (cVar2 == '\0') {
      (**(code **)(*plVar8 + 0x20))(plVar8);
    }
    else if (plVar8[9] != 0) {
      *(undefined8 *)(plVar8[9] + 0x18) = 0;
    }
  }
  QQmlParserStatus::~QQmlParserStatus((QQmlParserStatus *)(this + 0x10));
  *(undefined ***)this = &PTR_metaObject_003fa8c8;
  QObject::~QObject((QObject *)this);
  return;
}

