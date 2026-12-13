// 功能：析构 QQuickParticleSystem 对象。
// rea decompile_all
// name: QQuickParticleSystem::~QQuickParticleSystem
// address: 0x13bee8
// body: available
// range: 0x13bee8-0x13bff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::~QQuickParticleSystem() */

void __thiscall QQuickParticleSystem::~QQuickParticleSystem(QQuickParticleSystem *this)

{
  QQuickParticleGroupData *this_00;
  undefined1 auStack_128 [272];
  undefined8 *local_18;
  undefined8 *puStack_10;
  int local_8;
  
  *(undefined ***)this = &PTR_metaObject_00173590;
  *(undefined ***)(this + 0x10) = &PTR__QQuickParticleSystem_00173710;
  FUN_00120910(auStack_128,this + 0x40);
  for (; (local_8 != 0 && (local_18 != puStack_10)); local_18 = local_18 + 1) {
    this_00 = (QQuickParticleGroupData *)*local_18;
    while (local_8 != 0) {
      if (this_00 != (QQuickParticleGroupData *)0x0) {
        QQuickParticleGroupData::~QQuickParticleGroupData(this_00);
        operator_delete(this_00);
      }
      local_8 = 0;
    }
    local_8 = 1;
  }
  FUN_0013efd8(auStack_128);
  FUN_00130434(this + 0x1a0);
  FUN_0013eff4(this + 400);
  FUN_0013f0ec(this + 0x188);
  FUN_0013f0ec(this + 0x180);
  FUN_0013f0b0(this + 0x178);
  FUN_0013f074(this + 0x170);
  FUN_0013efd8(this + 0x40);
  FUN_0013ef90(this + 0x38);
  FUN_00129fb4(this + 0x28);
  FUN_0013ef2c(this + 0x20);
  QQuickItem::~QQuickItem((QQuickItem *)this);
  return;
}

