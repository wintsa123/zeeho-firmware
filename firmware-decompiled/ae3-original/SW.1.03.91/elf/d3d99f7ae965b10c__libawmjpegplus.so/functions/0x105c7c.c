// 功能：功能未能确认；可见对 memcpy、CdcMemFlushCache 的调用。
// rea decompile_all
// name: RotateMjpegBySoftPlus
// address: 0x105c7c
// body: available
// range: 0x105c7c-0x1063f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 RotateMjpegBySoftPlus
              (u8 *JpegLumaSrcStartAddr,u8 *JpegLumaOutStartAddr,s32 rotateAngle,s32 width,
              s32 height,MjpegDecodeContext *pMjpegContext)

{
  uint uVar1;
  uint uVar2;
  int iVar4;
  int iVar3;
  uint uVar5;
  uint uVar6;
  ScMemOpsS *memops;
  MjpegDecodeContext *pMjpegContext_local;
  s32 height_local;
  s32 width_local;
  s32 rotateAngle_local;
  u8 *JpegLumaOutStartAddr_local;
  u8 *JpegLumaSrcStartAddr_local;
  u8 *dst;
  u8 *src;
  u32 csize;
  u32 ysize;
  ScMemOpsS *_memops;
  s32 y;
  s32 x;
  
  memops = (pMjpegContext->vconfig).memops;
  uVar1 = width + 0xfU & 0xfffffff0;
  uVar2 = height + 0xfU & 0xfffffff0;
  uVar6 = uVar1 * uVar2;
  uVar5 = uVar6 >> 2;
  iVar3 = (int)uVar1 >> 1;
  iVar4 = (int)uVar2 >> 1;
  if (rotateAngle == 1) {
    for (y = 0; y < (int)uVar2; y = y + 1) {
      for (x = 0; x < (int)uVar1; x = x + 1) {
        JpegLumaOutStartAddr[(int)(x * uVar2 + (uVar2 - y))] =
             JpegLumaSrcStartAddr[(int)(y * uVar1 + x)];
      }
    }
    for (y = 0; y < iVar4; y = y + 1) {
      for (x = 0; x < iVar3; x = x + 1) {
        JpegLumaOutStartAddr[(long)(x * iVar4 + (iVar4 - y)) + (ulong)uVar6] =
             JpegLumaSrcStartAddr[(long)(y * iVar3 + x) + (ulong)uVar6];
      }
    }
    for (y = 0; y < iVar4; y = y + 1) {
      for (x = 0; x < iVar3; x = x + 1) {
        JpegLumaOutStartAddr[(long)(x * iVar4 + (iVar4 - y)) + (ulong)uVar5 + (ulong)uVar6] =
             JpegLumaSrcStartAddr[(long)(y * iVar3 + x) + (ulong)uVar5 + (ulong)uVar6];
      }
    }
  }
  else if (rotateAngle == 2) {
    for (y = 0; y < (int)uVar2; y = y + 1) {
      for (x = 0; x < (int)uVar1; x = x + 1) {
        JpegLumaOutStartAddr[(int)((uVar2 - y) * uVar1 + (uVar1 - x))] =
             JpegLumaSrcStartAddr[(int)(y * uVar1 + x)];
      }
    }
    for (y = 0; y < iVar4; y = y + 1) {
      for (x = 0; x < iVar3; x = x + 1) {
        JpegLumaOutStartAddr[(long)((iVar4 - y) * iVar3 + (iVar3 - x)) + (ulong)uVar6] =
             JpegLumaSrcStartAddr[(long)(y * iVar3 + x) + (ulong)uVar6];
      }
    }
    for (y = 0; y < iVar4; y = y + 1) {
      for (x = 0; x < iVar3; x = x + 1) {
        JpegLumaOutStartAddr
        [(long)((iVar4 - y) * iVar3 + (iVar3 - x)) + (ulong)uVar5 + (ulong)uVar6] =
             JpegLumaSrcStartAddr[(long)(y * iVar3 + x) + (ulong)uVar5 + (ulong)uVar6];
      }
    }
  }
  else if (rotateAngle == 3) {
    for (y = 0; y < (int)uVar2; y = y + 1) {
      for (x = 0; x < (int)uVar1; x = x + 1) {
        JpegLumaOutStartAddr[(int)((uVar1 - x) * uVar2 + y)] =
             JpegLumaSrcStartAddr[(int)(y * uVar1 + x)];
      }
    }
    for (y = 0; y < iVar4; y = y + 1) {
      for (x = 0; x < iVar3; x = x + 1) {
        JpegLumaOutStartAddr[(long)((iVar3 - x) * iVar4 + y) + (ulong)uVar6] =
             JpegLumaSrcStartAddr[(long)(y * iVar3 + x) + (ulong)uVar6];
      }
    }
    for (y = 0; y < iVar4; y = y + 1) {
      for (x = 0; x < iVar3; x = x + 1) {
        JpegLumaOutStartAddr[(long)((iVar3 - x) * iVar4 + y) + (ulong)uVar5 + (ulong)uVar6] =
             JpegLumaSrcStartAddr[(long)(y * iVar3 + x) + (ulong)uVar5 + (ulong)uVar6];
      }
    }
  }
  else {
    memcpy(JpegLumaOutStartAddr,JpegLumaSrcStartAddr,(ulong)(uVar5 * 2 + uVar6));
  }
  CdcMemFlushCache(memops,JpegLumaOutStartAddr,uVar5 * 2 + uVar6);
  return 0;
}

