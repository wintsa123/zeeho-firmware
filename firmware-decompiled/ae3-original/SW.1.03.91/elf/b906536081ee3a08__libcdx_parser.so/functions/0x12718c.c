// 功能：功能未能确认；可见对 MoovGetBe32、MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseWave
// address: 0x12718c
// body: available
// range: 0x12718c-0x1273af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseWave(MOVContext *c,MOV_atom_t a)

{
  MOV_atom_t MVar1;
  uint uVar2;
  int iVar3;
  cdx_uint32 cVar4;
  cdx_uint8 *pcVar5;
  cdx_int64 cVar6;
  MOV_atom_t a_local;
  MOVContext *c_local;
  uint total_size;
  uint8_t *buffer;
  int err;
  uint offset;
  
  offset = a.offset;
  a_local.size = a.size;
  pcVar5 = c->moov_buffer;
  iVar3 = a_local.size + offset;
  err = 0;
  if (a_local.size < 0x40000001) {
    if (0x10 < a_local.size) {
      while( true ) {
        if ((iVar3 - 8U <= offset) || (err != 0)) goto LAB_001273a4;
        a_local.size = MoovGetBe32(pcVar5 + offset);
        cVar4 = MoovGetLe32(pcVar5 + (offset + 4));
        if ((a_local.size == 0) || (cVar4 == 0)) break;
        uVar2 = offset + 8;
        if (a_local.size == 1) {
          cVar6 = MoovGetBe64(pcVar5 + (offset + 8));
          a_local.size = (int)cVar6 - 8;
          uVar2 = offset + 0x10;
        }
        offset = uVar2;
        if (cVar4 == 0x616d7266) {
          offset = (a_local.size + offset) - 8;
        }
        else if (cVar4 == 0x73647365) {
          MVar1.size = a_local.size;
          MVar1.type = 0x73647365;
          MVar1.offset = offset;
          err = (*s_mov_stsd_parser[3].movParserFunc)(c,MVar1);
          offset = (a_local.size + offset) - 8;
        }
        else {
          offset = (a_local.size + offset) - 8;
        }
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: mov atom is end!\n",_pthread_join,"awplayer","_MovParseWave",0x237);
      }
    }
LAB_001273a4:
    iVar3 = 0;
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}

