// 功能：功能未能确认；可见对 MoovGetBe32、MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseMeta
// address: 0x12c620
// body: available
// range: 0x12c620-0x12c8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseMeta(MOVContext *c,MOV_atom_t a)

{
  cdx_uint32 cVar1;
  uint param5;
  uint uVar2;
  MOV_atom_t MVar3;
  MOV_atom_t MVar4;
  bool bVar5;
  cdx_uint32 cVar6;
  cdx_uint8 *pcVar7;
  ID3 *pIVar8;
  MOV_atom_t a_local;
  MOVContext *c_local;
  uint total_size;
  uint8_t *buffer;
  int meta_pos_flag;
  int err;
  uint offset;
  
  offset = a.offset;
  a_local.size = a.size;
  pcVar7 = c->moov_buffer;
  uVar2 = (offset + a_local.size) - 8;
  err = 0;
  bVar5 = false;
  memset(c->extend_android_mdta,0,0x294);
  a_local.size = MoovGetBe32(pcVar7 + offset);
  if ((a_local.size == 0) || (uVar2 < a_local.size)) {
    offset = offset + 4;
    bVar5 = true;
  }
  while ((offset < uVar2 && (err == 0))) {
    if (bVar5) {
      a_local.size = MoovGetBe32(pcVar7 + offset);
    }
    bVar5 = true;
    cVar6 = MoovGetLe32(pcVar7 + (offset + 4));
    cVar1 = offset + 8;
    if (cVar6 == 0x74736c69) {
      MVar3.size = a_local.size;
      MVar3.type = 0x74736c69;
      MVar3.offset = cVar1;
      err = (*s_mov_moov_parser[1].movParserFunc)(c,MVar3);
      offset = (a_local.size + cVar1) - 8;
    }
    else if (cVar6 == 0x32334449) {
      param5 = offset + 0xe;
      a_local.size = a_local.size - 0xe;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Mov id3 offset : %d, id3 size : %d\n",_pthread_join,"awplayer",
               "_MovParseMeta",0x9c3,param5,a_local.size);
      }
      pIVar8 = GenerateId3(c->fp,c->moov_buffer + param5,(ulong)a_local.size,ktrue);
      c->id3v2 = pIVar8;
      offset = param5 + a_local.size;
    }
    else if (cVar6 == 0x7379656b) {
      MVar4.size = a_local.size;
      MVar4.type = 0x7379656b;
      MVar4.offset = cVar1;
      err = (*s_mov_moov_parser[2].movParserFunc)(c,MVar4);
      offset = (a_local.size + cVar1) - 8;
    }
    else {
      offset = (a_local.size + cVar1) - 8;
    }
  }
  return 0;
}

