// 功能：功能未能确认；可见对 Mp4Bitpos、Mp4Showbits 的调用。
// rea decompile_all
// name: GetSSC
// address: 0x10f120
// body: available
// range: 0x10f120-0x10f2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 GetSSC(Mp4DecState *MP4State)

{
  Mp4Stream *pMVar1;
  uint uVar2;
  int iVar3;
  s32 sVar4;
  int iVar5;
  uint uVar6;
  Mp4DecState *MP4State_local;
  u32 code;
  s32 left_bits;
  s32 byte_offset1;
  s32 cur_bit_pos;
  u32 w0;
  u32 msb;
  Mp4Stream *ld;
  s32 n;
  u32 w;
  
  pMVar1 = &MP4State->Mp4BitsStream;
  if ((MP4State->pH263Inf->rvVersion == 0x15) || (MP4State->pH263Inf->rvVersion == 0x16)) {
    iVar3 = Mp4Bitpos(pMVar1);
    iVar3 = (MP4State->pMp4DecBuf->data_offset[(long)MP4State->pMp4HdrInf->gob_number + 1] * 8 -
            iVar3) + -0x30;
    if (iVar3 < 0) {
      sVar4 = 0;
    }
    else if (iVar3 == 0) {
      sVar4 = 1;
    }
    else if ((iVar3 < 8) && (iVar5 = Mp4Showbits(pMVar1,iVar3), iVar5 == 0)) {
      Mp4Flushbits(pMVar1,iVar3);
      sVar4 = 1;
    }
    else {
      sVar4 = 0;
    }
  }
  else {
    uVar6 = Mp4Showbits(pMVar1,0x18);
    n = 0;
    w = uVar6 >> 7;
    while (((w != 1 && (n < 7)) && (w == 0))) {
      uVar2 = 6 - n;
      n = n + 1;
      w = uVar6 >> (ulong)(uVar2 & 0x1f) & 0x1ffff;
    }
    if (w == 1) {
      Mp4Flushbits(pMVar1,n + 0x11);
      sVar4 = 1;
    }
    else {
      sVar4 = 0;
    }
  }
  return sVar4;
}

