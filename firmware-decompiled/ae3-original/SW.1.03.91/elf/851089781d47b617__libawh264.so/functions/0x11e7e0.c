// 功能：功能未能确认；可见对 sqrt 的调用。
// rea decompile_all
// name: H264ComputeMax_Min_Avr
// address: 0x11e7e0
// body: available
// range: 0x11e7e0-0x11ebc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264ComputeMax_Min_Avr(u8 *pReadptr,s32 nSize,VideoPicture *curFrmInfo)

{
  short sVar1;
  short sVar2;
  s16 sVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  VideoPicture *curFrmInfo_local;
  s32 nSize_local;
  u8 *pReadptr_local;
  u16 Avr_Mv;
  s16 Avrmv_y;
  s16 Avrmv_x;
  s16 MinMv_Value_ture;
  s16 MaxMv_Value_ture;
  u64 Curmv_value;
  s16 Minmv_y;
  s16 Minmv_x;
  s16 Maxmv_y;
  s16 Maxmv_x;
  s32 nZeroTimes;
  s32 Totalmv_y;
  s32 Totalmv_x;
  u64 MinMv_Value;
  u64 MaxMv_Value;
  s16 Curmv_y;
  s16 Curmv_x;
  s32 i;
  
  MaxMv_Value = 0;
  MinMv_Value = 0;
  Totalmv_x = 0;
  Totalmv_y = 0;
  nZeroTimes = 0;
  Maxmv_x = 0;
  Maxmv_y = 0;
  Minmv_x = 0;
  Minmv_y = 0;
  pReadptr_local = pReadptr;
  for (i = 0; i < nSize; i = i + 1) {
    Curmv_x = (pReadptr_local[1] & 0x3f) * 0x100 + (ushort)*pReadptr_local;
    Curmv_y = (pReadptr_local[3] & 3) * 0x400 +
              (ushort)pReadptr_local[2] * 4 + (ushort)(pReadptr_local[1] >> 6);
    pReadptr_local = pReadptr_local + 4;
    if ((Curmv_x & 0x2000U) != 0) {
      Curmv_x = -(-Curmv_x & 0x1fffU);
    }
    if ((Curmv_y & 0x800U) != 0) {
      Curmv_y = -(-Curmv_y & 0x7ffU);
    }
    uVar4 = (ulong)((int)Curmv_x * (int)Curmv_x + (int)Curmv_y * (int)Curmv_y);
    if (uVar4 == 0) {
      nZeroTimes = nZeroTimes + 1;
    }
    if (Maxmv_x < Curmv_x) {
      Maxmv_x = Curmv_x;
    }
    if (Maxmv_y < Curmv_y) {
      Maxmv_y = Curmv_y;
    }
    if (Curmv_x < Minmv_x) {
      Minmv_x = Curmv_x;
    }
    if (Curmv_y < Minmv_y) {
      Minmv_y = Curmv_y;
    }
    if (MaxMv_Value < uVar4) {
      MaxMv_Value = uVar4;
    }
    if (uVar4 < MinMv_Value) {
      MinMv_Value = uVar4;
    }
    Totalmv_x = Totalmv_x + Curmv_x;
    Totalmv_y = Totalmv_y + Curmv_y;
  }
  sVar1 = 0;
  if (nSize != 0) {
    sVar1 = (short)(Totalmv_x / nSize);
  }
  sVar2 = 0;
  if (nSize != 0) {
    sVar2 = (short)(Totalmv_y / nSize);
  }
  dVar5 = sqrt((double)MaxMv_Value);
  dVar6 = sqrt((double)MinMv_Value);
  dVar7 = sqrt((double)((int)sVar1 * (int)sVar1 + (int)sVar2 * (int)sVar2));
  (curFrmInfo->nCurFrameInfo).nMvInfo.nMaxMv_x = Maxmv_x;
  (curFrmInfo->nCurFrameInfo).nMvInfo.nMinMv_x = Minmv_x;
  (curFrmInfo->nCurFrameInfo).nMvInfo.nMaxMv_y = Maxmv_y;
  (curFrmInfo->nCurFrameInfo).nMvInfo.nMinMv_y = Minmv_y;
  (curFrmInfo->nCurFrameInfo).nMvInfo.nAvgMv_x = sVar1;
  (curFrmInfo->nCurFrameInfo).nMvInfo.nAvgMv_y = sVar2;
  (curFrmInfo->nCurFrameInfo).nMvInfo.nAvgMv = (s16)(int)dVar7;
  (curFrmInfo->nCurFrameInfo).nMvInfo.nMaxMv = (s16)(int)dVar5;
  (curFrmInfo->nCurFrameInfo).nMvInfo.nMinMv = (s16)(int)dVar6;
  sVar3 = 0;
  if (nSize != 0) {
    sVar3 = (s16)((nZeroTimes * 100) / nSize);
  }
  (curFrmInfo->nCurFrameInfo).nMvInfo.SkipRatio = sVar3;
  return;
}

