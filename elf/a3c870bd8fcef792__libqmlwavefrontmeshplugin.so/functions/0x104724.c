// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_00104724
// address: 0x104724
// body: available
// range: 0x104724-0x10489f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 30382f3157ced4a89de4998cfc50b916ad245a09230808ca222e2d6afe82274d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104724(QQuickShaderEffectMesh *param_1,QObject *param_2)

{
  QObjectPrivate *this;
  undefined4 *puVar1;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this = operator_new(0xb0);
  QObjectPrivate::QObjectPrivate(this,0x50c05);
  *(undefined ***)this = &PTR_FUN_00116a70;
  *(undefined8 **)(this + 0x70) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x80) = &QArrayData::shared_null;
  QUrl::QUrl((QUrl *)(this + 0x88));
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x94) = 0;
  *(undefined8 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0xa4) = 0;
  QQuickShaderEffectMesh::QQuickShaderEffectMesh(param_1,this,param_2);
  local_8 = 0;
  *(undefined ***)param_1 = &PTR_LAB_00116c58;
  local_20 = FUN_00105bc0;
  uStack_18 = 0;
  local_10 = FUN_001049c0;
  puVar1 = operator_new(0x20);
  *puVar1 = 1;
  *(undefined1 **)(puVar1 + 2) = &LAB_00105270;
  *(code **)(puVar1 + 4) = local_10;
  *(undefined8 *)(puVar1 + 6) = local_8;
  QObject::connectImpl
            (aCStack_28,param_1,&local_20,param_1,&local_10,puVar1,0,0,
             &PTR_staticMetaObject_00116cd0);
  QMetaObject::Connection::~Connection(aCStack_28);
  FUN_001054fc(aCStack_28,param_1,FUN_00105be8,0,param_1,QQuickShaderEffectMesh::geometryChanged,0,0
              );
  QMetaObject::Connection::~Connection(aCStack_28);
  FUN_001054fc(aCStack_28,param_1,FUN_00105bfc,0,param_1,QQuickShaderEffectMesh::geometryChanged,0,0
              );
  QMetaObject::Connection::~Connection(aCStack_28);
  return;
}

