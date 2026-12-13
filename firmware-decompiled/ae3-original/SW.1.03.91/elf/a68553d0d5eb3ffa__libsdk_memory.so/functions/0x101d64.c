// 功能：功能未能确认；可见对 getpid、open 的调用。
// rea decompile_all
// name: IonAllocOpen
// address: 0x101d64
// body: available
// range: 0x101d64-0x101fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0ee88e12a5aebb02019f8cf6367b618d59fd77991380ccf40d5b6b5fb42a8624
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IonAllocOpen(void)

{
  ion_alloc_context *piVar1;
  __pid_t param1;
  int iVar2;
  
  puts("\n===begin IonAllocOpen ");
  if (g_pAllocContext == (ion_alloc_context *)0x0) {
    g_pAllocContext = malloc(0x20);
    if (g_pAllocContext == (ion_alloc_context *)0x0) {
      puts("create ion allocator failed, out of memory ");
    }
    else {
      param1 = getpid();
      printf("pid: %d, g_pAllocContext = %p \n",param1,g_pAllocContext);
      memset(g_pAllocContext,0,0x20);
      piVar1 = g_pAllocContext;
      iVar2 = open("/dev/ion",2,0);
      piVar1->fd = iVar2;
      if (g_pAllocContext->fd < 1) {
        printf("open %s failed \n","/dev/ion");
      }
      else {
        gVefd = openVe();
        if (0 < gVefd) {
          (g_pAllocContext->list).aw_next = &g_pAllocContext->list;
          (g_pAllocContext->list).aw_prev = &g_pAllocContext->list;
          goto LAB_00101ef0;
        }
        printf("open %s failed \n","/dev/cedar_dev");
      }
    }
    if ((g_pAllocContext != (ion_alloc_context *)0x0) && (0 < g_pAllocContext->fd)) {
      close(g_pAllocContext->fd);
      g_pAllocContext->fd = 0;
    }
    if (g_pAllocContext != (ion_alloc_context *)0x0) {
      free(g_pAllocContext);
      g_pAllocContext = (ion_alloc_context *)0x0;
    }
    closeVe(gVefd);
    gVefd = -1;
    iVar2 = -1;
  }
  else {
    puts("ion allocator has already been created ");
LAB_00101ef0:
    g_pAllocContext->ref_cnt = g_pAllocContext->ref_cnt + 1;
    iVar2 = 0;
  }
  return iVar2;
}

