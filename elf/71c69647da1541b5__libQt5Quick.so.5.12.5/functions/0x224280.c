// 功能：功能未能确认；可见对 QByteArray::QByteArray、QQmlProperty::object 的调用。
// rea decompile_all
// name: FUN_00224280
// address: 0x224280
// body: available
// range: 0x224280-0x224407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00224280(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long local_30;
  QDebug aQStack_28 [8];
  QDebug aQStack_20 [8];
  undefined1 auStack_18 [8];
  QDebug aQStack_10 [8];
  QDebug aQStack_8 [8];
  
  iVar4 = 0;
  QByteArray::QByteArray((QByteArray *)&local_30,param_3,' ');
  while( true ) {
    iVar1 = FUN_00229c8c(param_1 + 8);
    if (iVar1 <= iVar4) break;
    plVar2 = (long *)FUN_00229cc4(param_1 + 8,iVar4);
    lVar5 = *plVar2;
    iVar4 = iVar4 + 1;
    uVar3 = FUN_00229d88(param_2,"\n");
    uVar3 = FUN_00229d88(uVar3,local_30 + *(long *)(local_30 + 0x10));
    uVar3 = FUN_00229d88(uVar3,"target:");
    FUN_00229d3c(aQStack_28,uVar3);
    uVar3 = QQmlProperty::object();
    operator<<(aQStack_20,aQStack_28,uVar3);
    uVar3 = FUN_00229d88(aQStack_20,"property:");
    QQmlProperty::name();
    uVar3 = FUN_00229df8(uVar3,auStack_18);
    uVar3 = FUN_00229d88(uVar3,"value:");
    FUN_00229d3c(aQStack_10,uVar3);
    operator<<(aQStack_8,aQStack_10,lVar5 + 0x20);
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug(aQStack_10);
    FUN_0021a56c(auStack_18);
    QDebug::~QDebug(aQStack_20);
    QDebug::~QDebug(aQStack_28);
  }
  FUN_0021778c((QByteArray *)&local_30);
  return;
}

