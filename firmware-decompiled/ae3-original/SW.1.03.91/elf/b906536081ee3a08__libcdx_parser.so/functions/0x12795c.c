// 功能：功能未能确认；可见对 MoovGetBe32 的调用。
// rea decompile_all
// name: _MovParseCtts
// address: 0x12795c
// body: available
// range: 0x12795c-0x127c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseCtts(MOVContext *c,MOV_atom_t a)

{
  cdx_uint32 param6;
  int iVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  cdx_uint8 *pcVar4;
  MOVStreamContext *pMVar5;
  MOVCtts *pMVar6;
  uint uVar7;
  MOV_atom_t a_local;
  MOVContext *c_local;
  int duration;
  int count;
  cdx_uint32 entries;
  cdx_int32 version;
  MOVStreamContext *st;
  uint8_t *buffer;
  uint i;
  uint offset;
  
  uVar7 = a.offset;
  pcVar4 = c->moov_buffer;
  pMVar5 = c->streams[c->nb_streams + -1];
  if ((pcVar4[uVar7] == '\x01') && (_GLOBAL_LOG_LEVEL < 6)) {
    printf("%s: %s <%s:%u>: Composition to Decode Box(cslg) must be here, see qtff\n",_usleep,
           "awplayer","_MovParseCtts",0x2d7);
  }
  param6 = MoovGetBe32(pcVar4 + (uVar7 + 4));
  offset = uVar7 + 8;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: track[%d].ctts.entries = %d\n",_pthread_join,"awplayer","_MovParseCtts",
           0x2de,c->nb_streams + -1,param6);
  }
  if (param6 == 0) {
    iVar1 = 0;
  }
  else if ((param6 < 720000) && (a_local.size = a.size, param6 <= a_local.size)) {
    pMVar6 = malloc((ulong)param6 << 3);
    pMVar5->ctts_data = pMVar6;
    if (pMVar5->ctts_data == (MOVCtts *)0x0) {
      iVar1 = -1;
    }
    else {
      pMVar5->ctts_size = param6;
      pMVar5->ctts_offset = offset;
      for (i = 0; i < param6; i = i + 1) {
        cVar2 = MoovGetBe32(pcVar4 + offset);
        cVar3 = MoovGetBe32(pcVar4 + (offset + 4));
        offset = offset + 8;
        pMVar5->ctts_data[i].count = cVar2;
        pMVar5->ctts_data[i].duration = cVar3;
        cVar2 = -cVar3;
        if (-1 < (int)cVar3) {
          cVar2 = cVar3;
        }
        if ((0x10000000 < (int)cVar2) && (i + 2 < param6)) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: CTTS invalid!\n",_usleep,"awplayer","_MovParseCtts",0x2f9);
          }
          free(pMVar5->ctts_data);
          pMVar5->ctts_data = (MOVCtts *)0x0;
          pMVar5->ctts_size = 0;
          return 0;
        }
        if ((i + 2 < param6) && ((int)cVar3 < 0)) {
          iVar1 = -cVar3;
          if ((int)-cVar3 < pMVar5->dts_shift) {
            iVar1 = pMVar5->dts_shift;
          }
          pMVar5->dts_shift = iVar1;
        }
      }
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

