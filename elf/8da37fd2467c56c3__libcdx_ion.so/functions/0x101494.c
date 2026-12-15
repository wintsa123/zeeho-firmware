// 功能：功能未能确认；可见对 fwrite、open 的调用。
// rea decompile_all
// name: sunxi_ion_alloc_open
// address: 0x101494
// body: available
// range: 0x101494-0x101763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 24ef91972bc246df87de7f718d838611b03c0db2a441b3f6ac475a5f3b0555fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sunxi_ion_alloc_open(void)

{
  ion_alloc_context *piVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&g_ion_mutex_alloc);
  if (g_ion_alloc_context == (ion_alloc_context *)0x0) {
    g_ion_alloc_context = malloc(0x20);
    if (g_ion_alloc_context == (ion_alloc_context *)0x0) {
      fwrite("create ion allocator failed, out of memory\n\n",1,0x2c,_stderr);
    }
    else {
      memset(g_ion_alloc_context,0,0x20);
      piVar1 = g_ion_alloc_context;
      iVar2 = open("/dev/ion",0,0);
      piVar1->fd = iVar2;
      piVar1 = g_ion_alloc_context;
      if (g_ion_alloc_context->fd < 1) {
        fprintf(_stderr,"open %s failed\n\n","/dev/ion");
      }
      else {
        iVar2 = open("/dev/cedar_dev",0,0);
        piVar1->cedar_fd = iVar2;
        if (0 < g_ion_alloc_context->cedar_fd) {
          (g_ion_alloc_context->list).aw_next = &g_ion_alloc_context->list;
          (g_ion_alloc_context->list).aw_prev = &g_ion_alloc_context->list;
          goto LAB_0010164c;
        }
        fprintf(_stderr,"open %s failed\n\n","/dev/cedar_dev");
      }
    }
    if ((g_ion_alloc_context != (ion_alloc_context *)0x0) && (0 < g_ion_alloc_context->fd)) {
      close(g_ion_alloc_context->fd);
      g_ion_alloc_context->fd = 0;
    }
    if ((g_ion_alloc_context != (ion_alloc_context *)0x0) && (0 < g_ion_alloc_context->cedar_fd)) {
      close(g_ion_alloc_context->cedar_fd);
      g_ion_alloc_context->cedar_fd = 0;
    }
    if (g_ion_alloc_context != (ion_alloc_context *)0x0) {
      free(g_ion_alloc_context);
      g_ion_alloc_context = (ion_alloc_context *)0x0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&g_ion_mutex_alloc);
    iVar2 = -1;
  }
  else {
LAB_0010164c:
    g_ion_alloc_context->ref_cnt = g_ion_alloc_context->ref_cnt + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&g_ion_mutex_alloc);
    iVar2 = 0;
  }
  return iVar2;
}

