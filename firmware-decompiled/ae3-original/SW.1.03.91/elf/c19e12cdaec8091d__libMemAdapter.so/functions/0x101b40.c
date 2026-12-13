// 功能：功能未能确认；可见对 cdc_malloc、getpid 的调用。
// rea decompile_all
// name: ion_alloc_open
// address: 0x101b40
// body: available
// range: 0x101b40-0x10200b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 716bf1d89fe03b583aba672d1005a26abcbed1c2c580ed58e3011bb07a694d4a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ion_alloc_open(void)

{
  ion_alloc_context *piVar1;
  char *param1;
  __pid_t param5;
  uint uVar2;
  int iVar3;
  VeOpsS *veops;
  void *p;
  VeConfig mVeConfig;
  void *pVeopsSelf;
  VeOpsS *veOps;
  int type;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: begin ion_alloc_open \n\n",_close,"ionAlloc","ion_alloc_open",0x8d);
  }
  pthread_mutex_lock((pthread_mutex_t *)&g_mutex_alloc);
  if (g_alloc_context == (ion_alloc_context *)0x0) {
    g_alloc_context = (ion_alloc_context *)cdc_malloc(0x20,"ion_alloc_open",0x96);
    param1 = _strerror;
    if (g_alloc_context == (ion_alloc_context *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcreate ion allocator failed, out of memory \n\x1b[0m\n",
               _mmap,"ionAlloc","ion_alloc_open",0x99);
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        param5 = getpid();
        printf("%s: %s <%s:%u>: pid: %d, g_alloc_context = %p \n\n",param1,"ionAlloc",
               "ion_alloc_open",0x9e,param5,g_alloc_context);
      }
      memset(g_alloc_context,0,0x20);
      veops = (VeOpsS *)GetVeOpsS(0);
      if (veops == (VeOpsS *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mget ve ops failed\x1b[0m\n",_mmap,"ionAlloc",
                 "ion_alloc_open",0xa7);
        }
      }
      else {
        memset(&mVeConfig,0,0x30);
        mVeConfig.nDecoderFlag = 1;
        mVeConfig.bNotSetVeFreq = 1;
        p = CdcVeInit(veops,&mVeConfig);
        piVar1 = g_alloc_context;
        if (p == (void *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31minit ve ops failed\x1b[0m\n",_mmap,"ionAlloc",
                   "ion_alloc_open",0xb2);
          }
          CdcVeRelease(veops,(void *)0x0);
        }
        else {
          uVar2 = CdcVeGetPhyOffset(veops,p);
          piVar1->phyOffset = uVar2;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: ** phy offset = %x\n",_close,"ionAlloc","ion_alloc_open",0xb7,
                   g_alloc_context->phyOffset);
          }
          CdcVeRelease(veops,p);
          piVar1 = g_alloc_context;
          iVar3 = open("/dev/ion",0,0);
          piVar1->fd = iVar3;
          if (0 < g_alloc_context->fd) {
            (g_alloc_context->list).aw_next = &g_alloc_context->list;
            (g_alloc_context->list).aw_prev = &g_alloc_context->list;
            goto LAB_00101f30;
          }
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mopen %s failed \n\x1b[0m\n",_mmap,"ionAlloc",
                   "ion_alloc_open",0xc0,"/dev/ion");
          }
        }
      }
    }
    if ((g_alloc_context != (ion_alloc_context *)0x0) && (0 < g_alloc_context->fd)) {
      close(g_alloc_context->fd);
      g_alloc_context->fd = 0;
    }
    if (g_alloc_context != (ion_alloc_context *)0x0) {
      cdc_free(g_alloc_context);
      g_alloc_context = (ion_alloc_context *)0x0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&g_mutex_alloc);
    iVar3 = -1;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ion allocator has already been created \n\n",_strerror,"ionAlloc",
             "ion_alloc_open",0x92);
    }
LAB_00101f30:
    g_alloc_context->ref_cnt = g_alloc_context->ref_cnt + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&g_mutex_alloc);
    iVar3 = 0;
  }
  return iVar3;
}

