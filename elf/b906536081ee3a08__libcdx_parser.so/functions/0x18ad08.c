// 功能：功能未能确认。
// rea decompile_all
// name: ra_bitcopy
// address: 0x18ad08
// body: available
// range: 0x18ad08-0x18b60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ra_bitcopy(cdx_uint8 *toPtr,cdx_uint32 ulToBufSize,cdx_uint8 *fromPtr,cdx_int32 bitOffsetTo,
               cdx_int32 bitOffsetFrom,cdx_int32 numBits)

{
  byte *pbVar1;
  cdx_uint8 *pcVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  cdx_int32 numBits_local;
  cdx_int32 bitOffsetFrom_local;
  cdx_uint8 *fromPtr_local;
  cdx_int32 bitOffsetTo_local;
  cdx_uint32 ulToBufSize_local;
  cdx_uint8 *toPtr_local;
  cdx_uint8 mask [2];
  cdx_uint8 rightMask [9];
  cdx_uint8 leftMask [9];
  cdx_uint8 endWord;
  cdx_uint8 alignWord;
  cdx_uint8 rightWord;
  cdx_uint8 leftWord;
  cdx_int32 alignTo;
  cdx_int32 alignFrom;
  cdx_int32 jMax;
  cdx_int32 offsetToModLeft;
  cdx_int32 offsetFromModLeft;
  cdx_int32 numMod;
  cdx_int32 offsetToMod;
  cdx_int32 offsetFromMod;
  cdx_uint8 *pToLimit;
  cdx_int32 alignIndex;
  cdx_uint8 *offsetTo;
  cdx_uint8 *offsetFrom;
  cdx_int32 j;
  
  leftMask[0] = '\0';
  leftMask[1] = 0x80;
  leftMask[2] = 0xc0;
  leftMask[3] = 0xe0;
  leftMask[4] = 0xf0;
  leftMask[5] = 0xf8;
  leftMask[6] = 0xfc;
  leftMask[7] = 0xfe;
  leftMask[8] = 0xff;
  rightMask[0] = '\0';
  rightMask[1] = '\x01';
  rightMask[2] = '\x03';
  rightMask[3] = '\a';
  rightMask[4] = '\x0f';
  rightMask[5] = '\x1f';
  rightMask[6] = '?';
  rightMask[7] = '\x7f';
  rightMask[8] = 0xff;
  alignIndex = 0x1e;
  uVar4 = bitOffsetFrom & 7;
  uVar5 = bitOffsetTo & 7;
  uVar6 = numBits & 7;
  uVar13 = 8 - uVar4;
  uVar14 = 8 - uVar5;
  offsetFrom = fromPtr + (bitOffsetFrom >> 3);
  offsetTo = toPtr + (bitOffsetTo >> 3);
  iVar12 = (numBits >> 3) + -1;
  if (numBits >> 3 == 0) {
    bVar11 = rightMask[(int)uVar6] &
             (char)((int)(uint)*offsetFrom >> uVar4) + (offsetFrom[1] << (ulong)(uVar13 & 0x1f));
    if ((int)uVar6 < (int)uVar14) {
      bVar9 = *offsetTo;
      bVar10 = leftMask[(int)(8 - (uVar6 + uVar5))];
      *offsetTo = *offsetTo & rightMask[(int)uVar5];
      *offsetTo = *offsetTo + (bVar11 << (ulong)uVar5) + (bVar9 & bVar10);
    }
    else {
      *offsetTo = *offsetTo & rightMask[(int)uVar5];
      *offsetTo = *offsetTo + (bVar11 << (ulong)uVar5);
      offsetTo[1] = (offsetTo[1] & leftMask[(int)(8 - (uVar6 - uVar14))]) +
                    (char)((int)(uint)bVar11 >> (uVar14 & 0x1f));
    }
  }
  else {
    if (((bitOffsetFrom & 3U) == 0) && ((bitOffsetTo & 3U) == 0)) {
      uVar7 = bitOffsetFrom >> 2 & 1;
      uVar8 = bitOffsetTo >> 2 & 1;
      if (uVar7 == uVar8) {
        if (uVar7 == 0) {
          alignIndex = 0;
        }
        else {
          alignIndex = 3;
        }
      }
      if (uVar7 != uVar8) {
        if (uVar7 == 0) {
          alignIndex = 1;
        }
        else {
          alignIndex = 2;
        }
      }
      if (alignIndex == 1) {
        for (j = 0; j < iVar12; j = j + 1) {
          *offsetTo = (*offsetTo & 0xf) + *offsetFrom * '\x10';
          offsetTo = offsetTo + 1;
          *offsetTo = *offsetFrom >> 4;
          offsetFrom = offsetFrom + 1;
        }
      }
      else if ((uint)alignIndex < 2) {
        if (alignIndex == 0) {
          for (j = 0; j < iVar12; j = j + 1) {
            *offsetTo = *offsetFrom;
            offsetTo = offsetTo + 1;
            offsetFrom = offsetFrom + 1;
          }
        }
      }
      else if (alignIndex == 2) {
        for (j = 0; j < iVar12; j = j + 1) {
          *offsetTo = *offsetFrom >> 4;
          offsetFrom = offsetFrom + 1;
          *offsetTo = *offsetTo + *offsetFrom * '\x10';
          offsetTo = offsetTo + 1;
        }
      }
      else if (alignIndex == 3) {
        *offsetTo = *offsetTo & 0xf;
        *offsetTo = *offsetTo + (*offsetFrom & 0xf0);
        for (j = 0; j < iVar12; j = j + 1) {
          offsetFrom = offsetFrom + 1;
          offsetTo = offsetTo + 1;
          *offsetTo = *offsetFrom;
        }
      }
    }
    else {
      for (j = 0; j < iVar12; j = j + 1) {
        bVar11 = (char)((int)(uint)*offsetFrom >> uVar4) + (offsetFrom[1] << (ulong)(uVar13 & 0x1f))
        ;
        *offsetTo = (*offsetTo & rightMask[(int)uVar5]) + (bVar11 << (ulong)uVar5);
        offsetTo = offsetTo + 1;
        *offsetTo = (cdx_uint8)((int)(uint)bVar11 >> (uVar14 & 0x1f));
        offsetFrom = offsetFrom + 1;
      }
    }
    pbVar1 = offsetFrom + 1;
    bVar11 = (char)((int)(uint)*offsetFrom >> uVar4) + (*pbVar1 << (ulong)(uVar13 & 0x1f));
    *offsetTo = (*offsetTo & rightMask[(int)uVar5]) + (bVar11 << (ulong)uVar5);
    if ((int)uVar6 < (int)uVar14) {
      pbVar3 = offsetTo + 1;
      bVar9 = *pbVar3;
      bVar10 = leftMask[(int)(8 - (uVar6 + uVar5))];
      *pbVar3 = (byte)((int)(uint)bVar11 >> (uVar14 & 0x1f));
      *pbVar3 = *pbVar3 + ((rightMask[(int)uVar6] &
                           (char)((int)(uint)*pbVar1 >> uVar4) +
                           (offsetFrom[2] << (ulong)(uVar13 & 0x1f))) << (ulong)uVar5) +
                          (bVar9 & bVar10);
    }
    else {
      pcVar2 = offsetTo + 1;
      *pcVar2 = (cdx_uint8)((int)(uint)bVar11 >> (uVar14 & 0x1f));
      bVar11 = rightMask[(int)uVar6] &
               (char)((int)(uint)*pbVar1 >> uVar4) + (offsetFrom[2] << (ulong)(uVar13 & 0x1f));
      pbVar1 = offsetTo + 2;
      *pcVar2 = *pcVar2 + (bVar11 << (ulong)uVar5);
      if ((toPtr <= pbVar1) && (pbVar1 < toPtr + ulToBufSize)) {
        *pbVar1 = (*pbVar1 & leftMask[(int)(8 - (uVar6 - uVar14))]) +
                  (char)((int)(uint)bVar11 >> (uVar14 & 0x1f));
      }
    }
  }
  return;
}

