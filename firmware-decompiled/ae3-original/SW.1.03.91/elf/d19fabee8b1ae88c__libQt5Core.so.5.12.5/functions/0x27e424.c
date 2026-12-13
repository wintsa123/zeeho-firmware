// 功能：功能未能确认；可见对 qHash、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0027e424
// address: 0x27e424
// body: available
// range: 0x27e424-0x27e517 inclusive
// range: 0x27e52c-0x27e557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0027e424(long *param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  QHashData *this;
  
  if (*(int *)(*param_1 + 0x14) == 0) {
    return 0;
  }
  FUN_0027e264();
  lVar6 = *param_1;
  iVar1 = *(int *)(lVar6 + 0x14);
  if (*(int *)(lVar6 + 0x20) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = qHash(param_2,*(uint *)(lVar6 + 0x24));
  }
  plVar7 = (long *)FUN_0027e360(param_1,param_2,uVar5);
  if (*plVar7 != *param_1) {
    do {
      lVar6 = *(long *)*plVar7;
      if (*param_1 == lVar6) {
        cVar4 = '\0';
      }
      else {
        cVar4 = operator==((QString *)(lVar6 + 0x10),(QString *)((long *)*plVar7 + 2));
      }
      FUN_0027e3ec(param_1,*plVar7);
      *plVar7 = lVar6;
      this = (QHashData *)*param_1;
      iVar2 = *(int *)(this + 0x14);
      *(int *)(this + 0x14) = iVar2 + -1;
    } while (cVar4 != '\0');
    if (iVar2 + -1 <= *(int *)(this + 0x20) >> 3) {
      sVar3 = *(short *)(this + 0x1c);
      if (sVar3 < *(short *)(this + 0x1e)) {
        iVar2 = *(short *)(this + 0x1e) + -2;
        if (iVar2 < sVar3) {
          iVar2 = (int)sVar3;
        }
                    /* try { // try from 0027e500 to 0027e503 has its CatchHandler @ 0027e518 */
        QHashData::rehash(this,iVar2);
      }
    }
  }
  return iVar1 - *(int *)(*param_1 + 0x14);
}

