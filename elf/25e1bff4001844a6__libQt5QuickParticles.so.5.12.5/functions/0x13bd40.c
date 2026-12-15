// 功能：功能未能确认；函数体调用了 FUN_0013f9f4、FUN_00130824。
// rea decompile_all
// name: QQuickParticleDataHeap::contains
// address: 0x13bd40
// body: available
// range: 0x13bd40-0x13bdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleDataHeap::contains(QQuickParticleData*) */

undefined8 __thiscall
QQuickParticleDataHeap::contains(QQuickParticleDataHeap *this,QQuickParticleData *param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  QQuickParticleData *local_8;
  
  iVar4 = 0;
  local_8 = param_1;
  while( true ) {
    if (*(int *)(this + 4) <= iVar4) {
      return 0;
    }
    lVar1 = FUN_0013f9f4(this + 0x18,iVar4);
    lVar5 = *(long *)(lVar1 + 8);
    if (*(int *)(lVar5 + 0x20) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)((ulong)local_8 >> 0x1f) ^ (uint)local_8 ^ *(uint *)(lVar5 + 0x24);
    }
    plVar2 = (long *)FUN_00130824(lVar1 + 8,&local_8,uVar3);
    if (*plVar2 != lVar5) break;
    iVar4 = iVar4 + 1;
  }
  return 1;
}

