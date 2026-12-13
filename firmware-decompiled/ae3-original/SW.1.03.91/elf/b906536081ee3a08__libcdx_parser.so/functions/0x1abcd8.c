// 功能：功能未能确认；可见返回表达式 cur_packet_ptr + 1。
// rea decompile_all
// name: MpgReadProcessAudioPacket
// address: 0x1abcd8
// body: available
// range: 0x1abcd8-0x1ac1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint8 *
MpgReadProcessAudioPacket
          (CdxMpgParserT *MpgParser,cdx_uint32 cur_id,cdx_uint8 *cur_packet_ptr,cdx_int64 *packetLen
          )

{
  bool bVar1;
  bool bVar2;
  cdx_uint32 *pcVar3;
  int *piVar4;
  cdx_int64 *packetLen_local;
  cdx_uint8 *cur_packet_ptr_local;
  cdx_uint32 cur_id_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint8 flag2;
  cdx_uint8 flag1;
  cdx_uint8 code;
  DvdIfoT *dvdInfo;
  MpgParserContextT *mMpgParserCxt;
  cdx_uint8 i;
  
  pcVar3 = MpgParser->pMpgParserContext;
  piVar4 = MpgParser->pDvdInfo;
  if (((cur_id == 0x1bd) && (0x1f < *cur_packet_ptr)) && (*cur_packet_ptr < 0x40)) {
    if ((uint)*cur_packet_ptr == pcVar3[0x1dbe]) {
      *packetLen = *packetLen + -1;
      return cur_packet_ptr + 1;
    }
    return (cdx_uint8 *)0x0;
  }
  if (*(char *)((long)pcVar3 + 0x77f9) == '\0') {
    if ((cur_id & 0xe0) == 0xc0) {
      if (cur_id != pcVar3[0x1dbd]) {
        return (cdx_uint8 *)0x0;
      }
    }
    else if ((uint)*cur_packet_ptr != pcVar3[0x1dbf]) {
      return (cdx_uint8 *)0x0;
    }
  }
  else if (pcVar3[8] == 0) {
    if (*piVar4 == 1) {
      for (i = '\0'; (short)(ushort)i < MpgParser->nhasAudioNum; i = i + '\x01') {
        if ((cur_id == 0x1bd) ||
           (cur_id != *(ushort *)((long)piVar4 + ((long)(int)(uint)i + 0xc0) * 2 + 4))) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if ((cur_id == 0x1bd) &&
           (*cur_packet_ptr == *(cdx_uint8 *)((long)piVar4 + (long)(int)(uint)i + 0x74))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if ((bVar1) || (bVar2)) {
          *(cdx_uint8 *)(pcVar3 + 0x1dfe) = i;
          break;
        }
      }
    }
    else {
      for (i = '\0'; (short)(ushort)i < MpgParser->nhasAudioNum; i = i + '\x01') {
        if ((cur_id == 0x1bd) || (cur_id != pcVar3[(long)(int)(uint)i + 0x1d84])) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if ((cur_id == 0x1bd) &&
           (*cur_packet_ptr == *(cdx_uint8 *)((long)pcVar3 + (long)(int)(uint)i + 0x7690))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if ((bVar1) || (bVar2)) {
          *(cdx_uint8 *)(pcVar3 + 0x1dfe) = i;
          break;
        }
      }
    }
    if ((ushort)i == MpgParser->nhasAudioNum) {
      return (cdx_uint8 *)0x0;
    }
  }
  else {
    if ((cur_id == 0x1bd) && (*cur_packet_ptr != (cdx_uint8)pcVar3[1])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((cur_id == 0x1bd) || (cur_id == *pcVar3)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((bVar1) || (bVar2)) {
      pcVar3[0x71] = 1;
      return cur_packet_ptr;
    }
  }
  if (cur_id == 0x1bd) {
    if ((*cur_packet_ptr < 0xb0) || (0xbf < *cur_packet_ptr)) {
      if ((((char)*cur_packet_ptr < '\0') && (*cur_packet_ptr < 0x90)) ||
         ((0xbf < *cur_packet_ptr && (*cur_packet_ptr < 0xd0)))) {
        cur_packet_ptr_local = cur_packet_ptr + 4;
        *packetLen = *packetLen + -4;
      }
      else {
        cur_packet_ptr_local = cur_packet_ptr;
        if ((0x9f < *cur_packet_ptr) && (*cur_packet_ptr < 0xb0)) {
          cur_packet_ptr_local = cur_packet_ptr + 7;
          *packetLen = *packetLen + -7;
        }
      }
    }
    else {
      cur_packet_ptr_local = cur_packet_ptr + 5;
      *packetLen = *packetLen + -5;
    }
    cur_packet_ptr = cur_packet_ptr_local;
  }
  return cur_packet_ptr;
}

