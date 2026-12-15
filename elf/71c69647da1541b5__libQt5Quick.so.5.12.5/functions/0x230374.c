// 功能：构造 QQuickStateAction 对象。
// rea decompile_all
// name: QQuickStateAction::QQuickStateAction
// address: 0x230374
// body: available
// range: 0x230374-0x23047b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStateAction::QQuickStateAction(QObject*, QString const&, QVariant const&) */

void __thiscall
QQuickStateAction::QQuickStateAction
          (QQuickStateAction *this,QObject *param_1,QString *param_2,QVariant *param_3)

{
  uint uVar1;
  char cVar2;
  QQmlEngine *pQVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_8;
  
  *this = (QQuickStateAction)((byte)*this & 0xf1 | 1);
  pQVar3 = (QQmlEngine *)QtQml::qmlEngine(param_1);
  QQmlProperty::QQmlProperty((QQmlProperty *)(this + 8),param_1,param_2,pQVar3);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0x80000000;
  QVariant::QVariant((QVariant *)(this + 0x20),param_3);
  uVar4 = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(QObject **)(this + 0x48) = param_1;
  *(undefined8 *)(this + 0x50) = uVar4;
  FUN_0021a4f0();
  cVar2 = QQmlProperty::isValid();
  if (cVar2 != '\0') {
    QQmlProperty::read();
    uVar4 = *(undefined8 *)(this + 0x10);
    uVar1 = *(uint *)(this + 0x18);
    *(undefined8 *)(this + 0x10) = local_20;
    *(undefined4 *)(this + 0x18) = local_18;
    local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) | ((byte)this[0x1b] >> 6 & 1) << 6 |
                       (byte)this[0x1b] & 0x80,(int3)(uVar1 & 0x3fffffff));
    local_18 = local_8;
    local_20 = uVar4;
    QVariant::~QVariant((QVariant *)&local_20);
  }
  return;
}

