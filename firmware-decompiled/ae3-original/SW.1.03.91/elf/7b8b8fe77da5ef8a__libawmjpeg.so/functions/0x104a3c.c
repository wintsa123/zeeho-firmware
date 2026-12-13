// 功能：功能未能确认；可见对 memcpy、CdcMemFlushCache 的调用。
// rea decompile_all
// name: RotateMjpegBySoft
// address: 0x104a3c
// body: available
// range: 0x104a3c-0x105673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 RotateMjpegBySoft(u8 *JpegLumaSrcStartAddr,u8 *JpegLumaOutStartAddr,s32 rotateAngle,s32 width,
                     s32 height,MjpegDecodeContext *pMjpegContext)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ScMemOpsS *memops;
  void *pvVar7;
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
  JpegDec *pMjpegDec;
  u32 nAlignStride;
  s32 y;
  s32 x;
  
  iVar4 = (pMjpegContext->vconfig).nAlignStride;
  memops = (pMjpegContext->vconfig).memops;
  pvVar7 = pMjpegContext->pMjpegDec;
  uVar1 = (width + iVar4) - 1U & -iVar4;
  uVar2 = (height + iVar4) - 1U & -iVar4;
  uVar6 = uVar1 * uVar2;
  uVar5 = uVar6 >> 2;
  iVar4 = (int)uVar1 >> 1;
  iVar3 = (int)uVar2 >> 1;
  if (rotateAngle == 1) {
    for (y = 0; y < (int)uVar2; y = y + 1) {
      for (x = 0; x < (int)uVar1; x = x + 1) {
        JpegLumaOutStartAddr[(long)(int)(x * uVar2 + (uVar2 - y)) + -1] =
             JpegLumaSrcStartAddr[(int)(y * uVar1 + x)];
      }
    }
    if ((*(int *)((long)pvVar7 + 0x7f8) == 1) ||
       ((*(char *)((long)pvVar7 + 0x838) == '\x01' &&
        ((*(int *)((long)pvVar7 + 0x834) == 2 || (*(int *)((long)pvVar7 + 0x834) == 3)))))) {
      for (y = 0; y < iVar3; y = y + 1) {
        for (x = 0; x < iVar4; x = x + 1) {
          JpegLumaOutStartAddr[(long)(x * iVar3 + (iVar3 - y)) + -1 + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * iVar4 + x) + (ulong)uVar6];
        }
      }
      for (y = 0; y < iVar3; y = y + 1) {
        for (x = 0; x < iVar4; x = x + 1) {
          JpegLumaOutStartAddr[(long)(x * iVar3 + (iVar3 - y)) + -1 + (ulong)uVar5 + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * iVar4 + x) + (ulong)uVar5 + (ulong)uVar6];
        }
      }
    }
    else {
      for (y = 0; y < iVar3; y = y + 1) {
        for (x = 0; x < iVar4; x = x + 1) {
          JpegLumaOutStartAddr[(long)((x + 1) * 2 * iVar3 - (y * 2 + 1)) + -1 + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * 2 * iVar4 + x * 2) + (ulong)uVar6];
          JpegLumaOutStartAddr[(long)((x + 1) * 2 * iVar3 + y * -2) + -1 + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * 2 * iVar4 + x * 2) + 1 + (ulong)uVar6];
        }
      }
    }
  }
  else if (rotateAngle == 2) {
    for (y = 0; y < (int)uVar2; y = y + 1) {
      for (x = 0; x < (int)uVar1; x = x + 1) {
        JpegLumaOutStartAddr[(int)(((uVar2 - y) + -1) * uVar1 + (uVar1 - x) + -1)] =
             JpegLumaSrcStartAddr[(int)(y * uVar1 + x)];
      }
    }
    if ((*(int *)((long)pvVar7 + 0x7f8) == 1) ||
       ((*(char *)((long)pvVar7 + 0x838) == '\x01' &&
        ((*(int *)((long)pvVar7 + 0x834) == 2 || (*(int *)((long)pvVar7 + 0x834) == 3)))))) {
      for (y = 0; y < iVar3; y = y + 1) {
        for (x = 0; x < iVar4; x = x + 1) {
          JpegLumaOutStartAddr[(long)(((iVar3 - y) + -1) * iVar4 + (iVar4 - x) + -1) + (ulong)uVar6]
               = JpegLumaSrcStartAddr[(long)(y * iVar4 + x) + (ulong)uVar6];
        }
      }
      for (y = 0; y < iVar3; y = y + 1) {
        for (x = 0; x < iVar4; x = x + 1) {
          JpegLumaOutStartAddr
          [(long)(((iVar3 - y) + -1) * iVar4 + (iVar4 - x) + -1) + (ulong)uVar5 + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * iVar4 + x) + (ulong)uVar5 + (ulong)uVar6];
        }
      }
    }
    else {
      for (y = 0; y < iVar3; y = y + 1) {
        for (x = 0; x < iVar4; x = x + 1) {
          JpegLumaOutStartAddr
          [(long)(((iVar3 + -1) - y) * 2 * iVar4 + ((iVar4 + -1) - x) * 2) + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * 2 * iVar4 + x * 2) + (ulong)uVar6];
          JpegLumaOutStartAddr
          [(long)(((iVar3 + -1) - y) * 2 * iVar4 + ((iVar4 + -1) - x) * 2) + 1 + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * 2 * iVar4 + x * 2) + 1 + (ulong)uVar6];
        }
      }
    }
  }
  else if (rotateAngle == 3) {
    for (y = 0; y < (int)uVar2; y = y + 1) {
      for (x = 0; x < (int)uVar1; x = x + 1) {
        JpegLumaOutStartAddr[(int)(((uVar1 - x) + -1) * uVar2 + y)] =
             JpegLumaSrcStartAddr[(int)(y * uVar1 + x)];
      }
    }
    if ((*(int *)((long)pvVar7 + 0x7f8) == 1) ||
       ((*(char *)((long)pvVar7 + 0x838) == '\x01' &&
        ((*(int *)((long)pvVar7 + 0x834) == 2 || (*(int *)((long)pvVar7 + 0x834) == 3)))))) {
      for (y = 0; y < iVar3; y = y + 1) {
        for (x = 0; x < iVar4; x = x + 1) {
          JpegLumaOutStartAddr[(long)(((iVar4 - x) + -1) * iVar3 + y) + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * iVar4 + x) + (ulong)uVar6];
        }
      }
      for (y = 0; y < iVar3; y = y + 1) {
        for (x = 0; x < iVar4; x = x + 1) {
          JpegLumaOutStartAddr[(long)(((iVar4 - x) + -1) * iVar3 + y) + (ulong)uVar5 + (ulong)uVar6]
               = JpegLumaSrcStartAddr[(long)(y * iVar4 + x) + (ulong)uVar5 + (ulong)uVar6];
        }
      }
    }
    else {
      for (y = 0; y < iVar3; y = y + 1) {
        for (x = 0; x < iVar4; x = x + 1) {
          JpegLumaOutStartAddr[(long)(((iVar4 + -1) - x) * 2 * iVar3 + y * 2) + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * 2 * iVar4 + x * 2) + (ulong)uVar6];
          JpegLumaOutStartAddr[(long)(((iVar4 + -1) - x) * 2 * iVar3 + y * 2) + 1 + (ulong)uVar6] =
               JpegLumaSrcStartAddr[(long)(y * 2 * iVar4 + x * 2) + 1 + (ulong)uVar6];
        }
      }
    }
  }
  else {
    memcpy(JpegLumaOutStartAddr,JpegLumaSrcStartAddr,(ulong)(uVar5 * 2 + uVar6));
  }
  CdcMemFlushCache(memops,JpegLumaOutStartAddr,uVar5 * 2 + uVar6);
  return 0;
}

