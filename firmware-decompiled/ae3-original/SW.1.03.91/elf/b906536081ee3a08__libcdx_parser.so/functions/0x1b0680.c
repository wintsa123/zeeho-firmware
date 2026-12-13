// 功能：功能未能确认。
// rea decompile_all
// name: VobCheckUseInfo
// address: 0x1b0680
// body: available
// range: 0x1b0680-0x1b0abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 VobCheckUseInfo(CdxMpgParserT *MpgParser,cdx_uint8 *buf)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  void *pvVar4;
  cdx_uint8 *buf_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint16 nSize;
  cdx_uint16 next16bits;
  cdx_uint32 nNext32bits;
  cdx_uint8 *curPtr;
  MpgParserContextT *mMpgParserCxt;
  cdx_int16 k;
  cdx_int16 j;
  cdx_int16 i;
  
  j = 0x14;
  k = 0;
  pvVar4 = MpgParser->pMpgParserContext;
  if (*(int *)((long)pvVar4 + 0x77a4) == 0) {
    buf_local = buf + 0xd + (ulong)(buf[0xd] & 7) + 1;
  }
  else {
    buf_local = buf + 0xc;
  }
  uVar3 = CONCAT11(buf_local[4],buf_local[5]);
  pbVar1 = buf_local + (ulong)uVar3 + 6;
  if ((((uint)*pbVar1 << 0x18 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[2] << 8 | (uint)pbVar1[3]) ==
       0x1bf) && (CONCAT11(pbVar1[4],pbVar1[5]) == 0x3d4)) {
    if ((((uint)pbVar1[0x3da] << 0x18 | (uint)pbVar1[0x3db] << 0x10 | (uint)pbVar1[0x3dc] << 8 |
         (uint)pbVar1[0x3dd]) == 0x1bf) && (CONCAT11(pbVar1[0x3de],pbVar1[0x3df]) == 0x3fa)) {
      if (*(int *)((long)pvVar4 + 0x77d0) == 1) {
        buf_local = buf_local + (ulong)uVar3 + 0x4d5;
        for (i = 0; i < 0x14; i = i + 1) {
          uVar2 = (uint)buf_local[1] << 0x10 | (uint)buf_local[2] << 8 | (uint)buf_local[3];
          *(uint *)((long)pvVar4 + ((long)(int)i + 0x1dd0) * 4 + 4) = uVar2;
          buf_local = buf_local + 4;
          if (uVar2 == 0) {
            k = k + 1;
          }
          if (((j == 0x14) && (uVar2 != 0xffffff)) && (uVar2 != 0)) {
            j = i;
          }
        }
      }
      else if (*(int *)((long)pvVar4 + 0x77d4) == 1) {
        buf_local = buf_local + (ulong)uVar3 + 0x525;
        for (i = 0; i < 0x14; i = i + 1) {
          *(uint *)((long)pvVar4 + ((long)(0x13 - i) + 0x1dd0) * 4 + 4) =
               (uint)buf_local[1] << 0x10 | (uint)buf_local[2] << 8 | (uint)buf_local[3];
          buf_local = buf_local + 4;
        }
      }
      if (k == 0x14) {
        j = -2;
      }
    }
    else {
      j = -1;
    }
  }
  else {
    j = -1;
  }
  return j;
}

