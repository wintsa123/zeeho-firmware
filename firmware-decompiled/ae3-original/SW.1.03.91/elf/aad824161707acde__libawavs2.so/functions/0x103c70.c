// 功能：功能未能确认；可见对 memcpy、Avs2BsInit 的调用。
// rea decompile_all
// name: Avs2DecodeProcessData
// address: 0x103c70
// body: available
// range: 0x103c70-0x103ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Avs2DecodeProcessData(Avs2Dec *avs2Dec,s32 sliceLen)

{
  uint uVar1;
  int iVar2;
  s32 sliceLen_local;
  Avs2Dec *avs2Dec_local;
  u32 emulateIndex [64];
  s32 length;
  s32 i;
  s32 index;
  u32 nextCode;
  s32 nEmulateNum;
  s32 remainLength;
  
  sliceLen_local = sliceLen;
  if (0x400 < sliceLen) {
    sliceLen_local = 0x400;
  }
  if ((avs2Dec->pAvs2VbvInf).pVbvBufEnd < (avs2Dec->pAvs2VbvInf).pReadPtr + sliceLen_local) {
    remainLength = ((int)(avs2Dec->pAvs2VbvInf).pVbvBufEnd - (int)(avs2Dec->pAvs2VbvInf).pReadPtr) +
                   1;
  }
  else {
    remainLength = sliceLen_local;
  }
  memcpy(avs2Dec->pDecBitStreamBuf,(avs2Dec->pAvs2VbvInf).pReadPtr,(long)remainLength);
  memcpy(avs2Dec->pDecBitStreamBuf + remainLength,(avs2Dec->pAvs2VbvInf).pVbvBuf,
         (long)(sliceLen_local - remainLength));
  nEmulateNum = 0;
  nextCode = 0xffffffff;
  for (i = 0; i < sliceLen_local; i = i + 1) {
    uVar1 = nextCode << 8;
    nextCode = uVar1 | avs2Dec->pDecBitStreamBuf[i];
    if ((uVar1 & 0xffffff | (uint)avs2Dec->pDecBitStreamBuf[i]) == 2) {
      emulateIndex[nEmulateNum] = i;
      nEmulateNum = nEmulateNum + 1;
    }
  }
  if (0 < nEmulateNum) {
    emulateIndex[nEmulateNum] = sliceLen_local;
    index = emulateIndex[0];
    for (i = 0; i < nEmulateNum; i = i + 1) {
      iVar2 = (emulateIndex[i + 1] - emulateIndex[i]) + -1;
      memcpy(avs2Dec->pDecBitStreamBuf + index,
             avs2Dec->pDecBitStreamBuf + (ulong)emulateIndex[i] + 1,(long)iVar2);
      index = index + iVar2;
    }
  }
  Avs2BsInit(&avs2Dec->sBitContext,avs2Dec->pDecBitStreamBuf,sliceLen_local);
  return 0;
}

