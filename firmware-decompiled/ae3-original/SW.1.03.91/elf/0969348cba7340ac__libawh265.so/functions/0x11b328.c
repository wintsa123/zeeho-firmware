// 功能：功能未能确认；可见对 HevcGetNBitsNormal、HevcParseSeiPicHash 的调用。
// rea decompile_all
// name: HevcParseNalSeiMessage
// address: 0x11b328
// body: available
// range: 0x11b328-0x11b5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcParseNalSeiMessage(HevcContex *pHevcDec)

{
  GetBitContext *gb;
  u32 uVar1;
  HevcContex *pHevcDec_local;
  GetBitContext *pGb;
  s32 nByte;
  s32 nPlayLoadSize;
  s32 nPlayLoadType;
  
  gb = &pHevcDec->getBit;
  nPlayLoadType = 0;
  nPlayLoadSize = 0;
  nByte = 0xff;
  while (nByte == 0xff) {
    nByte = HevcGetNBitsNormal(gb,8);
    nPlayLoadType = nPlayLoadType + nByte;
  }
  nByte = 0xff;
  while (nByte == 0xff) {
    nByte = HevcGetNBitsNormal(gb,8);
    nPlayLoadSize = nPlayLoadSize + nByte;
  }
  if (pHevcDec->eNaluType == HEVC_NAL_SEI_PREFIX) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Sei decoding %d\n",_cdc_malloc,"cedarc","HevcParseNalSeiMessage",0x832
             ,nPlayLoadType);
    }
    if (nPlayLoadType == 0x100) {
      HevcParseSeiPicHash(pHevcDec);
    }
    else if (nPlayLoadType == 0x89) {
      (pHevcDec->SeiDisInfo).bHdrFlag = 1;
      HevcParseSeiMstDisColVol(pHevcDec);
    }
    else if (nPlayLoadType == 0x90) {
      (pHevcDec->SeiDisInfo).bHdrFlag = 1;
      uVar1 = HevcGetNBitsNormal(gb,0x10);
      (pHevcDec->SeiDisInfo).maxContentLightLevel = (u16)uVar1;
      uVar1 = HevcGetNBitsNormal(gb,0x10);
      (pHevcDec->SeiDisInfo).maxPicAverLightLevel = (u16)uVar1;
    }
    else if (nPlayLoadType == 0x93) {
      uVar1 = HevcGetNBitsNormal(gb,8);
      (pHevcDec->SeiDisInfo).prefTranChara = (u8)uVar1;
    }
    else if (nPlayLoadType == 0x2d) {
      HevcSkipBitsNormal(gb,nPlayLoadSize << 3);
    }
    else if (nPlayLoadType == 1) {
      HevcSkipBitsNormal(gb,nPlayLoadSize << 3);
    }
    else {
      if (nPlayLoadType != 0x81) {
        HevcSkipBitsNormal(gb,nPlayLoadSize << 3);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Skipped PREFIX SEI %d\n",_cdc_malloc,"cedarc",
                 "HevcParseNalSeiMessage",0x862,nPlayLoadType);
        }
        return 0x40;
      }
      HevcSkipBitsNormal(gb,nPlayLoadSize << 3);
    }
  }
  else if (nPlayLoadType == 0x84) {
    HevcParseSeiPicHash(pHevcDec);
  }
  else {
    HevcSkipBitsNormal(gb,nPlayLoadSize << 3);
  }
  return 0;
}

