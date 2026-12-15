// 功能：功能未能确认；可见对 MoovGetBe32、MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseKeys
// address: 0x12c45c
// body: available
// range: 0x12c45c-0x12c61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseKeys(MOVContext *c,MOV_atom_t a)

{
  uint uVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  cdx_uint8 *pcVar4;
  MOV_atom_t a_local;
  MOVContext *c_local;
  uint total_size;
  uint8_t *buffer;
  int mdta_index;
  uint offset;
  
  pcVar4 = c->moov_buffer;
  a_local.size = a.size;
  mdta_index = 0;
  c->android_capture_fps = 0.0;
  offset = a.offset + 8;
  do {
    while( true ) {
      if ((a.offset + a_local.size) - 8 <= offset) {
        return 0;
      }
      cVar2 = MoovGetBe32(pcVar4 + offset);
      cVar3 = MoovGetLe32(pcVar4 + (offset + 4));
      uVar1 = offset + 8;
      if (cVar3 == 0x6174646d) break;
      offset = (cVar2 + uVar1) - 8;
    }
    memcpy(c->extend_android_mdta + mdta_index,pcVar4 + uVar1,(ulong)(cVar2 - 8));
    c->extend_android_mdta[mdta_index].index = mdta_index;
    mdta_index = mdta_index + 1;
    offset = (cVar2 + uVar1) - 8;
  } while (mdta_index < 5);
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mparse mdta nums too big,beyond the scope.\x1b[0m\n",
           _pthread_mutex_destroy,"awplayer","_MovParseKeys",0x98f);
  }
  return -1;
}

