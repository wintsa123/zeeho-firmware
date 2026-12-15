// 功能：功能未能确认。
// rea decompile_all
// name: CorrectAudioStreamId
// address: 0x1a6134
// body: available
// range: 0x1a6134-0x1a643b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CorrectAudioStreamId(CdxMpgParserT *MpgParser,cdx_uint8 audIdx)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  void *pvVar7;
  cdx_uint8 audIdx_local;
  CdxMpgParserT *MpgParser_local;
  cdx_uint8 newflagDts;
  cdx_uint8 newflagPcm;
  cdx_uint8 newflagAc3;
  cdx_uint8 flagDts;
  cdx_uint8 flagPcm;
  cdx_uint8 flagAc3;
  DvdIfoT *dvdIfo;
  cdx_uint8 i;
  
  pvVar7 = MpgParser->pDvdInfo;
  if ((*(char *)((long)pvVar7 + (long)(int)(uint)audIdx + 0x74) < '\0') &&
     (*(byte *)((long)pvVar7 + (long)(int)(uint)audIdx + 0x74) < 0x84)) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  if ((*(byte *)((long)pvVar7 + (long)(int)(uint)audIdx + 0x74) < 0xa0) ||
     (0xa3 < *(byte *)((long)pvVar7 + (long)(int)(uint)audIdx + 0x74))) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if ((*(byte *)((long)pvVar7 + (long)(int)(uint)audIdx + 0x74) < 0x88) ||
     (0x8b < *(byte *)((long)pvVar7 + (long)(int)(uint)audIdx + 0x74))) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  i = '\0';
  do {
    if (*(byte *)((long)pvVar7 + 0x1b5) <= i) {
      return;
    }
    if (*(short *)((long)pvVar7 + ((long)(int)(uint)i + 200) * 2 + 0xc) == 0x1bd) {
      if ((*(char *)((long)pvVar7 + (long)(int)(uint)i + 0x1ac) < '\0') &&
         (*(byte *)((long)pvVar7 + (long)(int)(uint)i + 0x1ac) < 0x84)) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
      if ((*(byte *)((long)pvVar7 + (long)(int)(uint)i + 0x1ac) < 0xa0) ||
         (0xa3 < *(byte *)((long)pvVar7 + (long)(int)(uint)i + 0x1ac))) {
        cVar5 = '\0';
      }
      else {
        cVar5 = '\x01';
      }
      if ((*(byte *)((long)pvVar7 + (long)(int)(uint)i + 0x1ac) < 0x88) ||
         (0x8b < *(byte *)((long)pvVar7 + (long)(int)(uint)i + 0x1ac))) {
        cVar6 = '\0';
      }
      else {
        cVar6 = '\x01';
      }
      if (((cVar4 == cVar1) || (cVar5 == cVar2)) || (cVar6 == cVar3)) {
        *(undefined1 *)((long)pvVar7 + (long)(int)(uint)audIdx + 0x74) =
             *(undefined1 *)((long)pvVar7 + (long)(int)(uint)i + 0x1ac);
        *(undefined1 *)((long)pvVar7 + (long)(int)(uint)i + 0x1ac) = 0;
        *(undefined2 *)((long)pvVar7 + ((long)(int)(uint)i + 200) * 2 + 0xc) = 0;
        *(char *)((long)pvVar7 + 0x1b4) = *(char *)((long)pvVar7 + 0x1b4) + '\x01';
        *(undefined1 *)((long)pvVar7 + (long)(int)(uint)audIdx + 0x194) = 1;
        return;
      }
    }
    i = i + '\x01';
  } while( true );
}

