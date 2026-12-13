// 功能：功能未能确认；可见对 qCalculateGrowingBlockSize、qBadAlloc 的调用。
// rea decompile_all
// name: QListData::detach_grow
// address: 0x1df258
// body: available
// range: 0x1df258-0x1df31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QListData::detach_grow(int*, int) */

long __thiscall QListData::detach_grow(QListData *this,int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  undefined1 auVar6 [12];
  
  lVar5 = *(long *)this;
  iVar4 = *(int *)(lVar5 + 0xc) - *(int *)(lVar5 + 8);
  iVar1 = iVar4 + param_2;
  auVar6 = qCalculateGrowingBlockSize((long)iVar1,8,0x10);
  puVar3 = malloc(auVar6._0_8_);
  if (puVar3 == (undefined4 *)0x0) {
    qBadAlloc();
  }
  puVar3[1] = auVar6._8_4_;
  *puVar3 = 1;
  iVar2 = *param_1;
  if (iVar2 < 0) {
    *param_1 = 0;
LAB_001df2c4:
    iVar4 = puVar3[1] - iVar1 >> 1;
  }
  else {
    if (iVar4 < iVar2) {
      *param_1 = iVar4;
    }
    else if (iVar2 < iVar4 >> 1) goto LAB_001df2c4;
    iVar4 = 0;
  }
  *(undefined4 **)this = puVar3;
  puVar3[2] = iVar4;
  puVar3[3] = iVar4 + iVar1;
  return lVar5;
}

