// 功能：构造 QQuickParticleSystem 对象。
// rea decompile_all
// name: QQuickParticleSystem::QQuickParticleSystem
// address: 0x13ae8c
// body: available
// range: 0x13ae8c-0x13afd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::QQuickParticleSystem(QQuickItem*) */

void __thiscall
QQuickParticleSystem::QQuickParticleSystem(QQuickParticleSystem *this,QQuickItem *param_1)

{
  char cVar1;
  int iVar2;
  QArrayData *local_8;
  
  QQuickItem::QQuickItem((QQuickItem *)this,param_1);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined ***)this = &PTR_metaObject_00173590;
  *(undefined ***)(this + 0x10) = &PTR__QQuickParticleSystem_00173710;
  *(undefined8 **)(this + 0x20) = &QHashData::shared_null;
  *(undefined8 **)(this + 0x28) = &QArrayData::shared_null;
  *(QQuickParticleSystem **)(this + 0x48) = this + 0x50;
  *(undefined8 *)(this + 0x40) = 0x20;
  *(undefined8 **)(this + 0x38) = &QHashData::shared_null;
  *(undefined8 *)(this + 0x158) = 0;
  this[0x160] = (QQuickParticleSystem)0x1;
  this[0x168] = (QQuickParticleSystem)0x0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined8 **)(this + 0x170) = &QListData::shared_null;
  *(undefined8 **)(this + 0x178) = &QListData::shared_null;
  *(undefined8 **)(this + 0x180) = &QListData::shared_null;
  *(undefined8 **)(this + 0x188) = &QListData::shared_null;
  *(undefined8 **)(this + 400) = &QListData::shared_null;
  iVar2 = DAT_00175e60;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined8 **)(this + 0x1a0) = &QHashData::shared_null;
  this[0x1a8] = (QQuickParticleSystem)0x0;
  this[0x1a9] = (QQuickParticleSystem)0x0;
  this[0x1ab] = (QQuickParticleSystem)0x1;
  if (iVar2 == 2) {
    DAT_00175e60 = 1;
    cVar1 = qEnvironmentVariableIsEmpty("QML_PARTICLES_DEBUG");
    if (cVar1 == '\0') {
      qgetenv("QML_PARTICLES_DEBUG");
      iVar2 = qstrcmp((QByteArray *)&local_8,"0");
      if ((iVar2 != 0) && (iVar2 = qstrcmp((QByteArray *)&local_8,"false"), iVar2 != 0)) {
        DAT_00175e60 = 0;
      }
      cVar1 = FUN_001203f4(local_8);
      if (cVar1 == '\0') {
        QArrayData::deallocate(local_8,1,8);
      }
    }
  }
  this[0x161] = (QQuickParticleSystem)(DAT_00175e60 == 0);
  return;
}

