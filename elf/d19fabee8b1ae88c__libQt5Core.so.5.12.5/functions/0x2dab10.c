// 功能：QMetaStringTable：写入 Blob。
// rea decompile_all
// name: QMetaStringTable::writeBlob
// address: 0x2dab10
// body: available
// range: 0x2dab10-0x2dabcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaStringTable::writeBlob(char*) const */

void __thiscall QMetaStringTable::writeBlob(QMetaStringTable *this,char *param_1)

{
  int iVar1;
  long lVar2;
  Node *pNVar3;
  Node *pNVar4;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = *(int *)(*(long *)this + 0x14) * 0x18;
  FUN_002da11c(param_1,0,this + 0x10,iVar1,&local_4);
  pNVar4 = *(Node **)this;
  lVar2 = *(long *)(pNVar4 + 8) + 8;
  do {
    if (*(long *)(pNVar4 + 8) + 8 + (ulong)*(uint *)(pNVar4 + 0x20) * 8 == lVar2) {
      return;
    }
    pNVar3 = *(Node **)(lVar2 + -8);
    lVar2 = lVar2 + 8;
  } while (pNVar4 == pNVar3);
  do {
    if (*(int *)(pNVar3 + 0x18) != 0) {
      FUN_002da11c(param_1,*(int *)(pNVar3 + 0x18),pNVar3 + 0x10,iVar1,&local_4);
    }
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  } while (pNVar4 != pNVar3);
  return;
}

