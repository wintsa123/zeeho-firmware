// 功能：功能未能确认；可见对 MoovGetBe32、MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseStbl
// address: 0x12a57c
// body: available
// range: 0x12a57c-0x12aa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseStbl(MOVContext *c,MOV_atom_t a)

{
  int iVar1;
  MOV_atom_t MVar2;
  MOV_atom_t MVar3;
  MOV_atom_t MVar4;
  MOV_atom_t MVar5;
  MOV_atom_t MVar6;
  MOV_atom_t MVar7;
  MOV_atom_t MVar8;
  MOV_atom_t MVar9;
  MOV_atom_t MVar10;
  uint uVar11;
  cdx_uint32 cVar12;
  cdx_uint8 *pcVar13;
  cdx_int64 cVar14;
  MOV_atom_t a_local;
  MOVContext *c_local;
  uint total_size;
  uint8_t *buffer;
  int err;
  uint offset;
  
  offset = a.offset;
  a_local.size = a.size;
  pcVar13 = c->moov_buffer;
  iVar1 = offset + a_local.size;
  err = 0;
  while( true ) {
    if ((iVar1 - 8U <= offset) || (err != 0)) {
      return 0;
    }
    a_local.size = MoovGetBe32(pcVar13 + offset);
    cVar12 = MoovGetLe32(pcVar13 + (offset + 4));
    if (a_local.size == 0) {
      return 0;
    }
    if (cVar12 == 0) break;
    uVar11 = offset + 8;
    if (a_local.size == 1) {
      cVar14 = MoovGetBe64(pcVar13 + (offset + 8));
      a_local.size = (int)cVar14 - 8;
      uVar11 = offset + 0x10;
    }
    offset = uVar11;
    if (cVar12 == 0x64737473) {
      MVar2.size = a_local.size;
      MVar2.type = 0x64737473;
      MVar2.offset = offset;
      err = (*s_mov_stbl_parser[1].movParserFunc)(c,MVar2);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar12 == 0x73747473) {
      MVar3.size = a_local.size;
      MVar3.type = 0x73747473;
      MVar3.offset = offset;
      err = (*s_mov_stbl_parser[2].movParserFunc)(c,MVar3);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar12 == 0x73737473) {
      MVar4.size = a_local.size;
      MVar4.type = 0x73737473;
      MVar4.offset = offset;
      err = (*s_mov_stbl_parser[3].movParserFunc)(c,MVar4);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar12 == 0x7a737473) {
      MVar5.size = a_local.size;
      MVar5.type = 0x7a737473;
      MVar5.offset = offset;
      err = (*s_mov_stbl_parser[4].movParserFunc)(c,MVar5);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar12 == 0x63737473) {
      MVar6.size = a_local.size;
      MVar6.type = 0x63737473;
      MVar6.offset = offset;
      err = (*s_mov_stbl_parser[5].movParserFunc)(c,MVar6);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar12 == 0x6f637473) {
      MVar7.size = a_local.size;
      MVar7.type = 0x6f637473;
      MVar7.offset = offset;
      err = (*s_mov_stbl_parser[6].movParserFunc)(c,MVar7);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar12 == 0x73747463) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  !!!! careful ctts atom is tested yet\n",_pthread_join,"awplayer",
               "_MovParseStbl",0x6d9);
      }
      MVar8.size = a_local.size;
      MVar8.type = 0x73747463;
      MVar8.offset = offset;
      err = (*s_mov_stbl_parser[7].movParserFunc)(c,MVar8);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar12 == 0x34366f63) {
      MVar9.size = a_local.size;
      MVar9.type = 0x34366f63;
      MVar9.offset = offset;
      err = (*s_mov_stbl_parser[6].movParserFunc)(c,MVar9);
      offset = (a_local.size + offset) - 8;
    }
    else if (cVar12 == 0x70676273) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ============ sbgp\n",_pthread_join,"awplayer","_MovParseStbl",0x6e6)
        ;
      }
      MVar10.size = a_local.size;
      MVar10.type = 0x70676273;
      MVar10.offset = offset;
      err = (*s_mov_stbl_parser[8].movParserFunc)(c,MVar10);
      offset = (a_local.size + offset) - 8;
    }
    else {
      offset = (a_local.size + offset) - 8;
    }
  }
  return 0;
}

