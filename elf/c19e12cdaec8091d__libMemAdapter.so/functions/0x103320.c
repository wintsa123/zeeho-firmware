// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: ion_alloc_flush_cache
// address: 0x103320
// body: available
// range: 0x103320-0x103457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 716bf1d89fe03b583aba672d1005a26abcbed1c2c580ed58e3011bb07a694d4a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ion_alloc_flush_cache(void *startAddr,int size)

{
  undefined8 uVar1;
  uint uVar2;
  uint *puVar3;
  int size_local;
  void *startAddr_local;
  sunxi_cache_range range;
  int ret;
  
  range.end = (long)size + (long)startAddr;
  range.start = (long)startAddr;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: start:%p, end:%lx, size:%lx(%ld)\n\n",_strerror,"ionAlloc",
           "ion_alloc_flush_cache",0x2d7,startAddr,range.end,(long)size,(long)size);
  }
  uVar2 = ioctl(g_alloc_context->fd,5,&range);
  uVar1 = _mmap;
  if ((uVar2 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
    puVar3 = (uint *)__errno_location();
    printf("%s: %s <%s:%u>: \x1b[40;31mION_IOC_SUNXI_FLUSH_RANGE failed errno: %d, ret: %d\x1b[0m\n"
           ,uVar1,"ionAlloc","ion_alloc_flush_cache",0x2db,(ulong)*puVar3,(ulong)uVar2);
  }
  return;
}

