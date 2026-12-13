// 功能：功能未能确认；可见对 QQmlBoundSignal、QObject::QObject 的调用。
// rea decompile_all
// name: FUN_003339e4
// address: 0x3339e4
// body: available
// range: 0x3339e4-0x333af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003339e4(long param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  QObject *this;
  long lVar3;
  long lVar4;
  QQmlBoundSignal *this_00;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(param_1 + 8);
  if ((*(char *)(lVar4 + 0x81) == '\0') || (*(long *)(lVar4 + 0x78) != param_2)) {
    *(undefined1 *)(lVar4 + 0x81) = 1;
    puVar2 = (undefined8 *)FUN_001b99a4(lVar4 + 0x70);
    lVar3 = *(long *)(lVar4 + 0x70);
    iVar1 = *(int *)(lVar3 + 0xc);
    for (; puVar2 != (undefined8 *)(lVar3 + 0x10 + (long)iVar1 * 8); puVar2 = puVar2 + 1) {
      this_00 = (QQmlBoundSignal *)*puVar2;
      if ((*(ulong *)(this_00 + 0x10) & 1) == 0) {
        QQmlBoundSignal::~QQmlBoundSignal(this_00);
        operator_delete(this_00);
      }
      else {
        this = operator_new(0x18);
        QObject::QObject(this,(QObject *)0x0);
        *(undefined ***)this = &PTR_metaObject_003fa520;
        *(QQmlBoundSignal **)(this + 0x10) = this_00;
        QQmlBoundSignal::removeFromObject(this_00);
        QObject::deleteLater();
      }
    }
    local_8 = *(undefined8 *)(lVar4 + 0x70);
    *(undefined8 **)(lVar4 + 0x70) = &QListData::shared_null;
    local_10 = &QListData::shared_null;
    FUN_00333e0c();
    FUN_00333e0c(&local_10);
    *(long *)(lVar4 + 0x78) = param_2;
    FUN_00333718(param_1);
    FUN_00333240(param_1);
  }
  return;
}

