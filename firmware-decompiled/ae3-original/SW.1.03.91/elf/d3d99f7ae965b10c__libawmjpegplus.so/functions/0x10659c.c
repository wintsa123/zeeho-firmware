// 功能：功能未能确认；检查 uVar4 与掩码 0xffff 按位与的结果是否为零。
// rea decompile_all
// name: SetJpegFormatPlus
// address: 0x10659c
// body: available
// range: 0x10659c-0x1068b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 SetJpegFormatPlus(JpegDec *jpgctx)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  JpegDec *jpgctx_local;
  s32 fmt;
  
  uVar4 = (int)jpgctx->curCompInfo[0].hSampFactor << 0x14 |
          (int)jpgctx->curCompInfo[0].vSampFactor << 0x10 |
          (int)jpgctx->curCompInfo[1].hSampFactor << 0xc |
          (int)jpgctx->curCompInfo[1].vSampFactor << 8 |
          (int)jpgctx->curCompInfo[2].hSampFactor << 4 | (int)jpgctx->curCompInfo[2].vSampFactor;
  sVar1 = jpgctx->curCompInfo[2].hSampFactor;
  sVar2 = jpgctx->curCompInfo[1].hSampFactor;
  sVar3 = jpgctx->curCompInfo[0].hSampFactor;
  if (sVar3 <= sVar2) {
    sVar3 = sVar2;
  }
  if (sVar3 <= sVar1) {
    sVar3 = sVar1;
  }
  jpgctx->maxHSampFactor = (int)sVar3;
  sVar1 = jpgctx->curCompInfo[2].vSampFactor;
  sVar2 = jpgctx->curCompInfo[1].vSampFactor;
  sVar3 = jpgctx->curCompInfo[0].vSampFactor;
  if (sVar3 <= sVar2) {
    sVar3 = sVar2;
  }
  if (sVar3 <= sVar1) {
    sVar3 = sVar1;
  }
  jpgctx->maxVSampFactor = (int)sVar3;
  if (uVar4 == 0x211111) {
    jpgctx->jpegFormat = 2;
  }
  else if (uVar4 == 0x221111) {
    jpgctx->jpegFormat = 0;
  }
  else if (uVar4 == 0x121111) {
    jpgctx->jpegFormat = 4;
  }
  else if (uVar4 == 0x411111) {
    jpgctx->jpegFormat = 1;
  }
  else if (uVar4 == 0x111111) {
    jpgctx->jpegFormat = 3;
  }
  else {
    if ((uVar4 & 0xffff) != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mdonot support this fmt: 0x%x\x1b[0m\n",_FbmReturnBuffer,
               "cedarc","SetJpegFormatPlus",0xe1,(ulong)uVar4);
      }
      jpgctx->jpegFormat = 6;
      return 0;
    }
    jpgctx->jpegFormat = 5;
    if ((jpgctx->curCompInfo[0].hSampFactor == 2) && (jpgctx->curCompInfo[0].vSampFactor == 2)) {
      jpgctx->jpegGrayFormat = 0;
    }
    else if ((jpgctx->curCompInfo[0].hSampFactor == 4) && (jpgctx->curCompInfo[0].vSampFactor == 1))
    {
      jpgctx->jpegGrayFormat = 1;
    }
    else if ((jpgctx->curCompInfo[0].hSampFactor == 2) && (jpgctx->curCompInfo[0].vSampFactor == 1))
    {
      jpgctx->jpegGrayFormat = 2;
    }
    else if ((jpgctx->curCompInfo[0].hSampFactor == 1) && (jpgctx->curCompInfo[0].vSampFactor == 1))
    {
      jpgctx->jpegGrayFormat = 3;
    }
    else if ((jpgctx->curCompInfo[0].hSampFactor == 1) && (jpgctx->curCompInfo[0].vSampFactor == 2))
    {
      jpgctx->jpegGrayFormat = 4;
    }
  }
  return 1;
}

