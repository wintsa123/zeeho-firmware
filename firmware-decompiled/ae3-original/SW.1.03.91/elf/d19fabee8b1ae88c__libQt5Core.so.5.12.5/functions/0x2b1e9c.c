// 功能：功能未能确认；可见对 QHashData::rehash、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_002b1e9c
// address: 0x2b1e9c
// body: available
// range: 0x2b1e9c-0x2b1fb7 inclusive
// range: 0x2b1fcc-0x2b1fe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002b1e9c(long *param_1,long *param_2)

{
  uint uVar1;
  uint *puVar2;
  long *plVar3;
  QHashData *this;
  long *plVar4;
  long lVar5;
  int iVar6;
  QHashData *pQVar7;
  
  *param_1 = (long)QHashData::shared_null;
  iVar6 = *(int *)(*param_2 + 4);
                    /* try { // try from 002b1ed4 to 002b1f83 has its CatchHandler @ 002b1fb8 */
  FUN_002b8350(param_1);
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  QHashData::rehash((QHashData *)*param_1,-iVar6);
  for (iVar6 = 0; iVar6 < *(int *)(*param_2 + 4); iVar6 = iVar6 + 1) {
    puVar2 = (uint *)FUN_001f3238(param_2,iVar6);
    FUN_002b8350(param_1);
    pQVar7 = (QHashData *)*param_1;
    uVar1 = *(uint *)(pQVar7 + 0x24) ^ *puVar2;
    plVar3 = (long *)FUN_002b906c(param_1,puVar2,uVar1);
    this = (QHashData *)*plVar3;
    if (this == pQVar7) {
      if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
        QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
        plVar3 = (long *)FUN_002b906c(param_1,puVar2,uVar1);
      }
      plVar4 = (long *)QHashData::allocateNode((QHashData *)*param_1,8);
      if (plVar4 != (long *)0x0) {
        lVar5 = *plVar3;
        *(uint *)(plVar4 + 1) = uVar1;
        *plVar4 = lVar5;
        *(uint *)((long)plVar4 + 0xc) = *puVar2;
      }
      *plVar3 = (long)plVar4;
      *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
    }
  }
  return param_1;
}

