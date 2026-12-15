// 功能：功能未能确认；可见对 HevcMd5CheckDiff 的调用。
// rea decompile_all
// name: HevcDecodeCheckMd5
// address: 0x10c268
// body: available
// range: 0x10c268-0x10c51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcDecodeCheckMd5(HevcContex *pHevcDec)

{
  s32 sVar1;
  s32 sVar2;
  s32 sVar3;
  HevcContex *pHevcDec_local;
  u8 *md5p;
  s32 nRet;
  u8 *md5c;
  
  if (pHevcDec->eDisplayPixelFormat == 4) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  poc: %d, md5 check\n",_cdc_malloc,"cedarc","HevcDecodeCheckMd5",0x138
             ,pHevcDec->nPoc);
    }
    sVar1 = HevcMd5CheckDiff(pHevcDec->md5[0],pHevcDec->md5Caculate[0],"luma");
    if (pHevcDec->eDisplayPixelFormat == 4) {
      md5c = pHevcDec->md5Caculate[2];
    }
    else {
      md5c = pHevcDec->md5Caculate[1];
    }
    sVar2 = HevcMd5CheckDiff(pHevcDec->md5[1],md5c,"cb");
    if (pHevcDec->eDisplayPixelFormat == 4) {
      md5c = pHevcDec->md5Caculate[1];
    }
    else {
      md5c = pHevcDec->md5Caculate[2];
    }
    sVar3 = HevcMd5CheckDiff(pHevcDec->md5[2],md5c,"cr");
    if (sVar1 + sVar2 + sVar3 == 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:        poc: %d; luma, cb, cr, md5 ok\n",_cdc_malloc,"cedarc",
               "HevcDecodeCheckMd5",0x14f,pHevcDec->nPoc);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m poc: %d. md5 check fail, md5 frame number: %d, decode frame: %d \x1b[0m\n"
             ,_FbmDestroy,"cedarc","HevcDecodeCheckMd5",0x154,(ulong)(uint)pHevcDec->nPoc,
             (ulong)(uint)pHevcDec->nMd5Frame,(ulong)(uint)(pHevcDec->debug).nDecodeFrameNum);
    }
    pHevcDec->nMd5Frame = pHevcDec->nMd5Frame + 1;
  }
  else if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  pixel format is not YV12 \n",___gmon_start__,"cedarc",
           "HevcDecodeCheckMd5",0x135);
  }
  return;
}

