// 功能：功能未能确认；可见对 HevcSettingRegDebug 的调用。
// rea decompile_all
// name: HevcVeStatusInfo
// address: 0x123368
// body: available
// range: 0x123368-0x123dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcVeStatusInfo(HevcContex *pHevcDec,s32 bVeInterruptErrorFlag)

{
  uint param6;
  int param5;
  size_addr sVar1;
  size_addr sVar2;
  s32 bVeInterruptErrorFlag_local;
  HevcContex *pHevcDec_local;
  regHEVC_FUNCTION_STATUS regFuctionStatusReg38_temp;
  s32 reg38Status;
  s32 nTemp;
  s32 nCtuNum;
  size_addr RegTopAddr;
  size_addr RegBaseAddr;
  s32 nRet;
  
  sVar1 = pHevcDec->HevcDecRegBaseAddr;
  sVar2 = pHevcDec->HevcTopRegBaseAddr;
  param6 = *(uint *)(sVar1 + 0x38);
  param5 = *(int *)(sVar1 + 0x3c);
  (pHevcDec->debug).nCtuNum = param5;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  hevc after ve interrup, ctu num: %d, poc = %d, ctuSize = %d\n",
           _cdc_malloc,"cedarc","HevcVeStatusInfo",0x6fc,param5,pHevcDec->nPoc,
           pHevcDec->pSps->nCtbSize);
  }
  if (bVeInterruptErrorFlag == 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:  hevc after ve interrup, ctu num: %d, poc = %d, ctuSize = %d\n",
             ___gmon_start__,"cedarc","HevcVeStatusInfo",0x701,param5,pHevcDec->nPoc,
             pHevcDec->pSps->nCtbSize);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: after ve interrup, ctu num: %d, status register value: %x \n",
             ___gmon_start__,"cedarc","HevcVeStatusInfo",0x703,param5,param6);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: status register detail value: \n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x704);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      slice_dec_finish  = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x705,param6 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      slice_dec_error   = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x706,param6 >> 1 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      vld_data_req      = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x707,param6 >> 2 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      overtime          = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x708,param6 >> 3 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      r0                = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x709,param6 >> 4 & 0xf);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      vld_busy          = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x70a,param6 >> 8 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      is_busy           = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x70b,param6 >> 9 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      mvp_busy          = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x70c,param6 >> 10 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      iqit_busy         = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x70d,param6 >> 0xb & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      mcri_busy         = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x70e,param6 >> 0xc & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      intra_pred_busy   = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x70f,param6 >> 0xd & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      irec_busy         = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x710,param6 >> 0xe & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      dblk_busy         = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x711,param6 >> 0xf & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      more_data_flag    = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x712,param6 >> 0x10 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      interm_busy       = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x713,param6 >> 0x11 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      it_busy           = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x714,param6 >> 0x12 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      bs_dma_busy       = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x715,param6 >> 0x13 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      wb_busy           = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x716,param6 >> 0x14 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      stcd_busy         = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x717,param6 >> 0x15 & 1);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      startcode_type    = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x718,param6 >> 0x16 & 3);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:      r1                = %d\n",___gmon_start__,"cedarc",
             "HevcVeStatusInfo",0x719,param6 >> 0x18);
    }
    HevcSettingRegDebug(pHevcDec);
  }
  nRet = 0;
  if ((param6 >> 1 & 1) == 1) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: HEVC slice dec error, poc: %d, ctuNum = %d, totalCtuNum = %d\n",
             _GetBufferSize,"cedarc","HevcVeStatusInfo",0x724,pHevcDec->nPoc,param5,
             pHevcDec->pSps->nCtbSize);
    }
    nRet = -1;
    pHevcDec->bErrorFrameFlag = 1;
  }
  if ((param6 >> 2 & 1) == 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: HEVC vld data request\n",___gmon_start__,"cedarc","HevcVeStatusInfo",
             0x72d);
    }
    nRet = -1;
  }
  if (((param6 >> 3 & 1) == 1) && (nRet = -1, _GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: HEVC overtime\n",___gmon_start__,"cedarc","HevcVeStatusInfo",0x733);
  }
  *(uint *)(sVar1 + 0x38) = *(uint *)(sVar1 + 0x38) & 7;
  (pHevcDec->debug).nVeCounter = (pHevcDec->debug).nVeCounter + (*(uint *)(sVar2 + 8) & 0x7fffffff);
  return nRet;
}

