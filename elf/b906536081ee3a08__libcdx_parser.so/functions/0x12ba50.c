// 功能：功能未能确认；可见对 realloc、MoovGetBe32 的调用。
// rea decompile_all
// name: _MovParseTrex
// address: 0x12ba50
// body: available
// range: 0x12ba50-0x12bc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseTrex(MOVContext *c,MOV_atom_t a)

{
  int iVar1;
  cdx_uint32 cVar2;
  cdx_uint8 *pcVar3;
  MOVTrackExt *pMVar4;
  uint uVar5;
  MOV_atom_t a_local;
  MOVContext *c_local;
  MOVTrackExt *trex;
  uint8_t *buffer;
  uint offset;
  
  uVar5 = a.offset;
  pcVar3 = c->moov_buffer;
  a_local.size = a.size;
  if (a_local.size < 0x20) {
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: warning: trex box <%d> is less than 32 bytes !\n",_MD5_Update,
             "awplayer","_MovParseTrex",0x8aa,a_local.size);
    }
    iVar1 = 0;
  }
  else {
    pMVar4 = realloc(c->trex_data,(long)(c->trex_num + 1) * 0x14);
    if (pMVar4 == (MOVTrackExt *)0x0) {
      iVar1 = -1;
    }
    else {
      c->trex_data = pMVar4;
      iVar1 = c->trex_num;
      c->trex_num = iVar1 + 1;
      pMVar4 = c->trex_data + iVar1;
      MoovGetBe32(pcVar3 + uVar5);
      cVar2 = MoovGetBe32(pcVar3 + (uVar5 + 4));
      pMVar4->track_id = cVar2;
      cVar2 = MoovGetBe32(pcVar3 + (uVar5 + 8));
      pMVar4->stsd_id = cVar2;
      cVar2 = MoovGetBe32(pcVar3 + (uVar5 + 0xc));
      pMVar4->duration = cVar2;
      cVar2 = MoovGetBe32(pcVar3 + (uVar5 + 0x10));
      pMVar4->size = cVar2;
      cVar2 = MoovGetBe32(pcVar3 + (uVar5 + 0x14));
      pMVar4->flags = cVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}

