// 功能：功能未能确认；可见对 type、QMetaObject::property 的调用。
// rea decompile_all
// name: QQmlProperty::connectNotifySignal
// address: 0x2cb898
// body: available
// range: 0x2cb898-0x2cba0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlProperty::connectNotifySignal(QObject*, char const*) const */

bool __thiscall QQmlProperty::connectNotifySignal(QQmlProperty *this,QObject *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long local_48;
  long local_40;
  long local_38;
  Connection local_30 [48];
  
  uVar3 = type(this);
  if (((uVar3 & 1) != 0) && (lVar4 = FUN_001c2f98(*(long *)this + 0x28), lVar4 != 0)) {
    puVar5 = (undefined8 *)FUN_001c2f98(*(long *)this + 0x28);
    iVar2 = (**(code **)*puVar5)();
    QMetaObject::property(iVar2);
    cVar1 = QMetaProperty::hasNotifySignal();
    if (cVar1 != '\0') {
      local_30._0_16_ = QMetaProperty::notifySignal();
      QMetaMethod::methodSignature();
      iVar2 = *(int *)(local_40 + 4) + 1;
      QByteArray::QByteArray((QByteArray *)&local_48,iVar2,0);
      lVar4 = local_48 + *(long *)(local_48 + 0x10);
      local_38 = lVar4 + 1;
      *(undefined1 *)(local_48 + *(long *)(local_48 + 0x10)) = 0x32;
      FUN_002090ac(&local_40);
      if (local_38 - lVar4 != (long)iVar2) {
        QByteArray::resize((int)(QByteArray *)&local_48);
      }
      FUN_001b9960(&local_40);
      uVar6 = FUN_001c2f98(*(long *)this + 0x28);
      QObject::connect(local_30,uVar6,local_48 + *(long *)(local_48 + 0x10),param_1,param_2,0);
      lVar4 = FUN_002cdba0(local_30);
      QMetaObject::Connection::~Connection(local_30);
      FUN_001b9960((QByteArray *)&local_48);
      return lVar4 != -1;
    }
  }
  return false;
}

