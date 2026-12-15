// 功能：功能未能确认；可见对 cdc_malloc、memcpy 的调用。
// rea decompile_all
// name: VeInitialize
// address: 0x1043b8
// body: available
// range: 0x1043b8-0x1049af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * VeInitialize(VeConfig *pVeConfig)

{
  int32_t iVar1;
  uint uVar2;
  VeContext *pVeContext;
  long lVar3;
  VeConfig *pVeConfig_local;
  cedarv_env_addr_macc mCedarvAddrMacc;
  int32_t ret;
  int32_t i;
  VeContext *p;
  
  pthread_mutex_lock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
  pVeContext = (VeContext *)cdc_malloc(0x90,"VeInitialize",0x4b3);
  if (pVeContext == (VeContext *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for vecontext failed\x1b[0m\n",_mmap,&DAT_00107ee0,
             "VeInitialize",0x4b6);
    }
    pVeContext = (VeContext *)0x0;
  }
  else {
    memset(pVeContext,0,0x90);
    memcpy(&pVeContext->mVeConfig,pVeConfig,0x30);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: *****************gVeEnvironmentInfo.nVeRefCount = %d\n",_close,"veAw",
             "VeInitialize",0x4bc,gVeEnvironmentInfo.nVeRefCount);
    }
    if (gVeEnvironmentInfo.nVeRefCount == 0) {
      gVeEnvironmentInfo.nVeDriverFd = open("/dev/cedar_dev",2);
      if (gVeEnvironmentInfo.nVeDriverFd < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mopen /dev/cedar_dev fail.\x1b[0m\n",_mmap,&DAT_00107ee0
                 ,"VeInitialize",0x4c3);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
        cdc_free(pVeContext);
        return (void *)0x0;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: **********gVeEnvironmentInfo.nVeDriverFd = %d\n",_close,"veAw",
               "VeInitialize",0x4c9,gVeEnvironmentInfo.nVeDriverFd);
      }
      ioctl(gVeEnvironmentInfo.nVeDriverFd,0x206,0);
      memset(&mCedarvAddrMacc,0,0x10);
      ioctl(gVeEnvironmentInfo.nVeDriverFd,0x101,&mCedarvAddrMacc);
      gVeEnvironmentInfo.address_macc =
           (ulong)mmap((void *)0x0,0x800,3,1,gVeEnvironmentInfo.nVeDriverFd,
                       mCedarvAddrMacc.address_macc);
    }
    getIcVersion(pVeContext);
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: *** ic_version = 0x%llx,\n",
             (char *)CONCAT44(uRam000000000011b074,_GLOBAL_LOG_LEVEL),"veAw","VeInitialize",0x4e5,
             pVeContext->nIcVeVersion);
    }
    initVELocks(pVeContext);
    if ((policy_list[pVeContext->ve_list_num].sole_jdec != 0) &&
       ((pVeContext->mVeConfig).nFormat == 0x101)) {
      pVeContext->nJpegPlusDecoderFlag = 1;
    }
    if ((pVeContext->nIcVeVersion == 0x3101000012010) ||
       (pVeContext->nIcVeVersion == 0x3301000012011)) {
      pVeContext->nDdrMode = 3;
    }
    else {
      pVeContext->nDdrMode = 5;
    }
    if (pVeContext->nIcVeVersion == 0x1639) {
      pVeContext->nPhyOffset = 0x20000000;
    }
    else if (pVeContext->nIcVeVersion < 0x1719) {
      pVeContext->nPhyOffset = 0x40000000;
    }
    else {
      pVeContext->nPhyOffset = 0;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ***2020-11-20** nPhyOffset = 0x%x\n",_close,"veAw","VeInitialize",
             0x508,pVeContext->nPhyOffset);
    }
    if (((pVeContext->nIcVeVersion == 0x1633) || (pVeContext->nIcVeVersion == 0x1650)) ||
       ((0x1666 < pVeContext->nIcVeVersion &&
        ((pVeContext->nIcVeVersion != 0x3101000012010 ||
         (pVeContext->nIcVeVersion != 0x3301000012011)))))) {
      pVeContext->need_check_idle = 1;
    }
    else {
      pVeContext->need_check_idle = 0;
    }
    if ((pVeContext->need_check_idle != 0) && (pVeContext->nIcVeVersion < 0x171a)) {
      pVeContext->need_check_idle_disable_mode = 1;
    }
    if (((pVeContext->mVeConfig).bNotSetVeFreq == 0) && (iVar1 = setIcVeFreq(pVeContext), iVar1 < 0)
       ) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mset ve freq error\n\x1b[0m\n",_mmap,&DAT_00107ee0,
               "VeInitialize",0x537);
      }
      return (void *)0x0;
    }
    uVar2 = getpid();
    (pVeContext->mDebugInfo).head_info.pid = uVar2;
    lVar3 = syscall(0xb2);
    (pVeContext->mDebugInfo).head_info.tid = (uint)lVar3;
    (pVeContext->mDebugInfo).head_info.lenght = 0;
    (pVeContext->mDebugInfo).pData = (char *)0x0;
    gVeEnvironmentInfo.nVeRefCount = gVeEnvironmentInfo.nVeRefCount + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&gVeEnvironmentInfo.VeMutex);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ve init ok\n\n",_close,"veAw","VeInitialize",0x54d);
    }
  }
  return pVeContext;
}

