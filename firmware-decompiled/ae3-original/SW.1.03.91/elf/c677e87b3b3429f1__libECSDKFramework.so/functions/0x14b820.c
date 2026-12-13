// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>
// address: 0x14b820
// body: available
// range: 0x14b820-0x14b923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_assign_aux<unsigned
   char*>(unsigned char*, unsigned char*, std::forward_iterator_tag) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>
               (undefined8 *param_1,void *param_2,long param_3)

{
  size_t __n;
  void *pvVar1;
  void *__dest;
  size_t sVar2;
  
  pvVar1 = (void *)*param_1;
  sVar2 = param_3 - (long)param_2;
  if ((ulong)(param_1[2] - (long)pvVar1) < sVar2) {
    pvVar1 = operator_new(sVar2);
    if (sVar2 != 0) {
      memcpy(pvVar1,param_2,sVar2);
    }
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = pvVar1;
    param_1[1] = (long)pvVar1 + sVar2;
    param_1[2] = (long)pvVar1 + sVar2;
    return;
  }
  __dest = (void *)param_1[1];
  __n = (long)__dest - (long)pvVar1;
  if (sVar2 <= __n) {
    if (sVar2 != 0) {
      pvVar1 = memmove(pvVar1,param_2,sVar2);
    }
    param_1[1] = (long)pvVar1 + sVar2;
    return;
  }
  if (__n != 0) {
    memmove(pvVar1,param_2,__n);
    __dest = (void *)param_1[1];
  }
  sVar2 = param_3 - (long)((long)param_2 + __n);
  if (sVar2 != 0) {
    __dest = memmove(__dest,(void *)((long)param_2 + __n),sVar2);
  }
  param_1[1] = (long)__dest + sVar2;
  return;
}

