// 功能：构造 QQuickParticleGroupData 对象。
// rea decompile_all
// name: QQuickParticleGroupData::QQuickParticleGroupData
// address: 0x13c1e0
// body: available
// range: 0x13c1e0-0x13c293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13c290 to 0x11cd10 QQuickParticleGroupData::initList (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleGroupData::QQuickParticleGroupData(QString const&, QQuickParticleSystem*) */

void __thiscall
QQuickParticleGroupData::QQuickParticleGroupData
          (QQuickParticleGroupData *this,QString *param_1,QQuickParticleSystem *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [12];
  
  uVar1 = QQuickParticleSystem::registerParticleGroupData(param_2,param_1,this);
  *(undefined4 *)this = uVar1;
  *(QQuickParticleGroupData **)(this + 0x10) = this + 0x18;
  *(undefined8 *)(this + 8) = 4;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 **)(this + 0x38) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  auVar4 = FUN_0013ec6c(this + 0x40,0);
  *(undefined1 (*) [12])(this + 0x50) = auVar4;
  puVar3 = *(undefined8 **)(this + 0x60);
  for (puVar2 = *(undefined8 **)(this + 0x40); puVar3 != puVar2; puVar2 = puVar2 + 1) {
    *puVar2 = 0;
  }
  *(undefined8 *)(this + 0x68) = 0xffffffff;
  QQuickParticleDataHeap::QQuickParticleDataHeap((QQuickParticleDataHeap *)(this + 0x70));
  *(undefined4 *)(this + 0x98) = 0;
  *(QQuickParticleSystem **)(this + 0xa0) = param_2;
  initList(this);
  return;
}

