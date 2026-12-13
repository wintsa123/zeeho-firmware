// 功能：QGridLayoutEngine：移除 Item。
// rea decompile_all
// name: QGridLayoutEngine::removeItem
// address: 0x382ae8
// body: available
// range: 0x382ae8-0x382b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::removeItem(QGridLayoutItem*) */

void __thiscall QGridLayoutEngine::removeItem(QGridLayoutEngine *this,QGridLayoutItem *param_1)

{
  QGridLayoutItem *pQVar1;
  int iVar2;
  int iVar3;
  QGridLayoutItem *local_8;
  
  local_8 = param_1;
  invalidate(this);
  iVar2 = *(int *)(local_8 + 0xc);
  while( true ) {
    if (*(int *)(local_8 + 0x14) + *(int *)(local_8 + 0xc) <= iVar2) break;
    for (iVar3 = *(int *)(local_8 + 8); iVar3 < *(int *)(local_8 + 8) + *(int *)(local_8 + 0x10);
        iVar3 = iVar3 + 1) {
      pQVar1 = (QGridLayoutItem *)itemAt(this,iVar2,iVar3,2);
      if (local_8 == pQVar1) {
        setItemAt(this,iVar2,iVar3,(QGridLayoutItem *)0x0);
      }
    }
    iVar2 = iVar2 + 1;
  }
  FUN_00385498(this,&local_8);
  return;
}

