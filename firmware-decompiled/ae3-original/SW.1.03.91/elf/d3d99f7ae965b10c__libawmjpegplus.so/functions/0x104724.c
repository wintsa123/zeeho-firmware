// 功能：功能未能确认；可见对 GetBytePlus 的调用。
// rea decompile_all
// name: JpegGetSofPlus
// address: 0x104724
// body: available
// range: 0x104724-0x10492f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 JpegGetSofPlus(JpegDec *jpgctx)

{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  s32 sVar4;
  JpegDec *jpgctx_local;
  JpegComponentInfo *compptr;
  s32 c;
  u8 data_precision;
  s32 length;
  s32 ci;
  
  uVar1 = GetBytePlus(jpgctx,0x10);
  uVar2 = GetBytePlus(jpgctx,8);
  uVar3 = GetBytePlus(jpgctx,0x10);
  jpgctx->nHeight = uVar3;
  uVar3 = GetBytePlus(jpgctx,0x10);
  jpgctx->nWidth = uVar3;
  uVar3 = GetBytePlus(jpgctx,8);
  jpgctx->nNumComponents = uVar3;
  if (jpgctx->sawSOF == '\0') {
    if ((char)uVar2 == '\b') {
      if (jpgctx->nNumComponents < 4) {
        if (uVar1 - 8 == jpgctx->nNumComponents * 3) {
          for (ci = 0; ci < jpgctx->nNumComponents; ci = ci + 1) {
            jpgctx->curCompInfo[ci].componentIndex = ci;
            uVar1 = GetBytePlus(jpgctx,8);
            jpgctx->curCompInfo[ci].componentId = uVar1;
            uVar1 = GetBytePlus(jpgctx,8);
            jpgctx->curCompInfo[ci].hSampFactor = (ushort)((int)uVar1 >> 4) & 0xf;
            jpgctx->curCompInfo[ci].vSampFactor = (ushort)uVar1 & 0xf;
            uVar1 = GetBytePlus(jpgctx,8);
            jpgctx->curCompInfo[ci].quantTblNo = uVar1;
          }
          if (jpgctx->nNumComponents == 1) {
            jpgctx->nBwFormat = 1;
          }
          else {
            jpgctx->nBwFormat = 0;
          }
          jpgctx->sawSOF = '\x01';
          sVar4 = 1;
        }
        else {
          sVar4 = 0;
        }
      }
      else {
        sVar4 = 0;
      }
    }
    else {
      sVar4 = 0;
    }
  }
  else {
    sVar4 = 0;
  }
  return sVar4;
}

