// 功能：连接 Qt 信号与接收端。
// rea decompile_all
// name: QObject::connect<void(QQuickAction::*)(bool),void(QQuickAbstractButton::*)(bool)>
// address: 0x18ccc0
// body: available
// range: 0x18ccc0-0x18cd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::Connection QObject::connect<void (QQuickAction::*)(bool), void
   (QQuickAbstractButton::*)(bool)>(QtPrivate::FunctionPointer<void (QQuickAction::*)(bool)>::Object
   const*, void (QQuickAction::*)(bool), QtPrivate::FunctionPointer<void
   (QQuickAbstractButton::*)(bool)>::Object const*, void (QQuickAbstractButton::*)(bool),
   Qt::ConnectionType) */

undefined8
QObject::connect<void(QQuickAction::*)(bool),void(QQuickAbstractButton::*)(bool)>
          (undefined8 param_1_00,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_6,undefined8 param_7,int param_8)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar1 = &UNK_001e9ae0;
  if (1 < param_8 - 2U) {
    puVar1 = (undefined *)0x0;
  }
  local_20 = param_6;
  local_18 = param_7;
  local_10 = param_2;
  uStack_8 = param_3;
  puVar2 = operator_new(0x20);
  *puVar2 = 1;
  *(undefined1 **)(puVar2 + 2) = &LAB_0018ca10;
  *(undefined8 *)(puVar2 + 4) = local_20;
  *(undefined8 *)(puVar2 + 6) = local_18;
  QObject::connectImpl
            (param_1_00,param_1,&local_10,param_4,&local_20,puVar2,param_8,puVar1,
             &QQuickAction::staticMetaObject);
  return param_1_00;
}

