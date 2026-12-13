// 功能：功能未能确认；可见对 aw_list_add 的调用。
// rea decompile_all
// name: aw_list_insert
// address: 0x1261b4
// body: available
// range: 0x1261b4-0x126317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int aw_list_insert(AW_List *ptr,void *item,uint position)

{
  int iVar1;
  cdxtagIS *pcVar2;
  uint position_local;
  void *item_local;
  AW_List *ptr_local;
  ItemSlot *entry;
  ItemSlot *tmp;
  uint i;
  
  if ((ptr == (AW_List *)0x0) || (item == (void *)0x0)) {
    iVar1 = -1;
  }
  else if (position < ptr->mEntryCount) {
    pcVar2 = malloc(0x10);
    pcVar2->data = item;
    pcVar2->pNext = (cdxtagIS *)0x0;
    if (position == 0) {
      pcVar2->pNext = ptr->pHead;
      ptr->pHead = pcVar2;
      ptr->mEntryCount = ptr->mEntryCount + 1;
      ptr->pFoundEntry = pcVar2;
      ptr->mFoundEntryNumber = 0;
      iVar1 = 0;
    }
    else {
      tmp = ptr->pHead;
      for (i = 0; i < position - 1; i = i + 1) {
        tmp = tmp->pNext;
      }
      pcVar2->pNext = tmp->pNext;
      tmp->pNext = pcVar2;
      ptr->mEntryCount = ptr->mEntryCount + 1;
      ptr->pFoundEntry = pcVar2;
      ptr->mFoundEntryNumber = i;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = aw_list_add(ptr,item);
  }
  return iVar1;
}

