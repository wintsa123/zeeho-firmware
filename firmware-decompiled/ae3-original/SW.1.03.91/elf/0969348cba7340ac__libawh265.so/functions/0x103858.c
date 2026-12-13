// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、HevcAdapterPallocNormal 的调用。
// rea decompile_all
// name: HevcInitRegisterSettingInfo
// address: 0x103858
// body: available
// range: 0x103858-0x103b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcInitRegisterSettingInfo(HevcContex *pHevcDec)

{
  HevcControlInfo *arg;
  int iVar1;
  s32 sVar2;
  ScMemOpsS *_memops_00;
  void *pvVar3;
  s32 *psVar4;
  HevcContex *pHevcDec_local;
  ScMemOpsS *_memops;
  HevcSliceHeader *pSh;
  HevcControlInfo *pCi;
  
  arg = &pHevcDec->ControlInfo;
  _memops_00 = pHevcDec->pConfig->memops;
  pvVar3 = CdcVeGetGroupRegAddr(pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf,5);
  pHevcDec->HevcDecRegBaseAddr = (size_addr)pvVar3;
  pvVar3 = CdcVeGetGroupRegAddr(pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf,0);
  pHevcDec->HevcTopRegBaseAddr = (size_addr)pvVar3;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  h265 decoder int. get HEVC addr: %X, top addr: %X, VE version: %llX\n",
           _cdc_malloc,"cedarc","HevcInitRegisterSettingInfo",0x60,
           (uint)pHevcDec->HevcDecRegBaseAddr,(uint)pHevcDec->HevcTopRegBaseAddr,
           pHevcDec->nIcVersion);
  }
  pHevcDec->eDisplayPixelFormat = pHevcDec->pConfig->eOutputPixelFormat;
  iVar1 = pHevcDec->eDisplayPixelFormat;
  if (iVar1 == 5) {
    (pHevcDec->ControlInfo).priPixelFormatReg = 5;
  }
  else if (iVar1 == 6) {
    (pHevcDec->ControlInfo).priPixelFormatReg = 4;
  }
  else if (iVar1 == 4) {
    (pHevcDec->ControlInfo).priPixelFormatReg = 3;
  }
  else {
    (pHevcDec->ControlInfo).priPixelFormatReg = 3;
  }
  pvVar3 = HevcAdapterPallocNormal
                     (_memops_00,0xc6800,pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf);
  arg->pNeighbourInfoBuffer = pvVar3;
  if (arg->pNeighbourInfoBuffer == (void *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder initial palloc error. neighbour info \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcInitRegisterSettingInfo",0x82);
    }
    sVar2 = -1;
  }
  else {
    pvVar3 = CdcMemGetPhysicAddress(_memops_00,arg->pNeighbourInfoBuffer);
    (pHevcDec->ControlInfo).pNeighbourInfoBufferPhyAddr = (size_addr)pvVar3;
    psVar4 = HevcAdapterPallocNormal
                       (_memops_00,0x1000,pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf);
    (pHevcDec->SliceHeader).pRegEntryPointOffset = psVar4;
    if ((pHevcDec->SliceHeader).pRegEntryPointOffset == (s32 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder initial palloc error. entry point offset info \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcInitRegisterSettingInfo",0x8e);
      }
      HevcAdapterFreeNormal(_memops_00,arg,pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf);
      sVar2 = -1;
    }
    else {
      pvVar3 = CdcMemGetPhysicAddress(_memops_00,(pHevcDec->SliceHeader).pRegEntryPointOffset);
      (pHevcDec->SliceHeader).pRegEntryPointOffsetPhyAddr = (size_addr)pvVar3;
      sVar2 = 0;
    }
  }
  return sVar2;
}

