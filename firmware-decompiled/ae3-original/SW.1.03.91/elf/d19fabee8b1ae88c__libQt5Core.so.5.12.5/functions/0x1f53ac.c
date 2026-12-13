// 功能：功能未能确认；可见对 QMapNodeBase::previousNode 的调用。
// rea decompile_all
// name: FUN_001f53ac
// address: 0x1f53ac
// body: available
// range: 0x1f53ac-0x1f545b inclusive
// range: 0x1f5470-0x1f548f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001f53ac(long *param_1)

{
  QMapNodeBase *pQVar1;
  QMapNodeBase *this;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  long local_8;
  
  FUN_001f4cfc(&local_8);
  pQVar1 = (QMapNodeBase *)FUN_001f3260(&local_8);
  this = (QMapNodeBase *)(local_8 + 8);
  while (this != pQVar1) {
                    /* try { // try from 001f53f0 to 001f5457 has its CatchHandler @ 001f545c */
    this = (QMapNodeBase *)QMapNodeBase::previousNode(this);
    FUN_001f5274(param_1);
    lVar2 = *param_1;
    bVar6 = true;
    lVar4 = *(long *)(lVar2 + 0x10);
    lVar5 = lVar2 + 8;
    while (lVar3 = lVar4, lVar3 != 0) {
      bVar6 = *(int *)(lVar3 + 0x18) < *(int *)(this + 0x18);
      if (bVar6) {
        lVar4 = *(long *)(lVar3 + 0x10);
      }
      else {
        lVar4 = *(long *)(lVar3 + 8);
      }
      bVar6 = !bVar6;
      lVar5 = lVar3;
    }
    FUN_001f3594(lVar2,this + 0x18,this + 0x1c,lVar5,bVar6);
  }
  FUN_001f3400(&local_8);
  return param_1;
}

