// 功能：功能未能确认；可见对 MoovGetBe32、MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseTrak
// address: 0x12c0e8
// body: available
// range: 0x12c0e8-0x12c377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseTrak(MOVContext *c,MOV_atom_t a)

{
  uint uVar1;
  MOV_atom_t MVar2;
  MOV_atom_t MVar3;
  MOV_atom_t MVar4;
  uint uVar5;
  cdx_uint32 cVar6;
  cdx_uint8 *pcVar7;
  cdx_int64 cVar8;
  MOV_atom_t a_local;
  MOVContext *c_local;
  uint total_size;
  uint8_t *buffer;
  int err;
  uint offset;
  
  offset = a.offset;
  a_local.size = a.size;
  pcVar7 = c->moov_buffer;
  uVar1 = (offset + a_local.size) - 8;
  err = 0;
  while( true ) {
    if ((uVar1 <= offset) || (err != 0)) {
      return 0;
    }
    a_local.size = MoovGetBe32(pcVar7 + offset);
    if (uVar1 < a_local.size + offset) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: atom size error: %x\n",_usleep,"awplayer","_MovParseTrak",0x937,
               a_local.size);
      }
      a_local.size = uVar1 - offset;
    }
    cVar6 = MoovGetLe32(pcVar7 + (offset + 4));
    if (a_local.size == 0) break;
    if (cVar6 == 0) {
      return 0;
    }
    uVar5 = offset + 8;
    if (a_local.size == 1) {
      cVar8 = MoovGetBe64(pcVar7 + (offset + 8));
      a_local.size = (int)cVar8 - 8;
      uVar5 = offset + 0x10;
    }
    offset = uVar5;
    if (cVar6 == 0x64686b74) {
      MVar2.size = a_local.size;
      MVar2.type = 0x64686b74;
      MVar2.offset = offset;
      err = (*s_mov_trak_parser[0].movParserFunc)(c,MVar2);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar6 == 0x74736c65) {
      MVar3.size = a_local.size;
      MVar3.type = 0x74736c65;
      MVar3.offset = offset;
      err = (*s_mov_trak_parser[1].movParserFunc)(c,MVar3);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar6 == 0x6169646d) {
      MVar4.size = a_local.size;
      MVar4.type = 0x6169646d;
      MVar4.offset = offset;
      err = (*s_mov_trak_parser[2].movParserFunc)(c,MVar4);
      offset = (a_local.size + offset) - 8;
    }
    else {
      offset = (a_local.size + offset) - 8;
    }
  }
  return 0;
}

