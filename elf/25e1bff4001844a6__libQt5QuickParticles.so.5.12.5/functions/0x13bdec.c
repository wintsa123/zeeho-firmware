// 功能：析构 QQuickParticleGroupData 对象。
// rea decompile_all
// name: QQuickParticleGroupData::~QQuickParticleGroupData
// address: 0x13bdec
// body: available
// range: 0x13bdec-0x13bee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleGroupData::~QQuickParticleGroupData() */

void __thiscall QQuickParticleGroupData::~QQuickParticleGroupData(QQuickParticleGroupData *this)

{
  char cVar1;
  QQuickParticleData *this_00;
  long local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  int local_8;
  
  FUN_001209e0(&local_20,this + 0x38);
  local_18 = (undefined8 *)(local_20 + *(long *)(local_20 + 0x10));
  local_10 = (undefined8 *)
             (local_20 + *(long *)(local_20 + 0x10) + (long)*(int *)(local_20 + 4) * 8);
  while( true ) {
    local_8 = 1;
    if (local_18 == local_10) break;
    this_00 = (QQuickParticleData *)*local_18;
    while (local_8 != 0) {
      if (this_00 != (QQuickParticleData *)0x0) {
        QQuickParticleData::~QQuickParticleData(this_00);
        operator_delete(this_00);
      }
      local_8 = 0;
    }
    local_18 = local_18 + 1;
  }
  FUN_00129fb4(&local_20);
  FUN_00129db4(this + 0x90);
  cVar1 = FUN_001203f4(*(undefined8 *)(this + 0x88));
  if (cVar1 == '\0') {
    FUN_0013b120(*(undefined8 *)(this + 0x88));
  }
  FUN_0013ef2c(this + 0x80);
  std::_Bvector_base<std::allocator<bool>>::_M_deallocate
            ((_Bvector_base<std::allocator<bool>> *)(this + 0x40));
  FUN_00129fb4(this + 0x38);
  FUN_0013ef74(this + 8);
  return;
}

