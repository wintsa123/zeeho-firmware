// 功能：功能未能确认；可见对 MoovGetLe32、MoovGetBe32 的调用。
// rea decompile_all
// name: _MovParseSbgp
// address: 0x127660
// body: available
// range: 0x127660-0x12795b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseSbgp(MOVContext *c,MOV_atom_t a)

{
  cdx_uint8 cVar1;
  cdx_uint32 cVar2;
  int iVar3;
  cdx_uint32 cVar4;
  cdx_uint8 *pcVar5;
  MOVStreamContext *pMVar6;
  cdx_int32 *pcVar7;
  uint uVar8;
  MOV_atom_t a_local;
  MOVContext *c_local;
  int rap_goup_index;
  cdx_int32 entries;
  uint grouping_type;
  int version;
  MOVStreamContext *st;
  uint8_t *buffer;
  int sample_index;
  int i;
  uint offset;
  
  uVar8 = a.offset;
  pcVar5 = c->moov_buffer;
  pMVar6 = c->streams[c->nb_streams + -1];
  cVar1 = pcVar5[uVar8];
  cVar2 = MoovGetLe32(pcVar5 + (uVar8 + 4));
  offset = uVar8 + 8;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ========= grouping_type:0x%x\n",_pthread_join,"awplayer","_MovParseSbgp"
           ,0x29c,cVar2);
  }
  if (cVar2 == 0x20706172) {
    if (cVar1 == '\x01') {
      offset = uVar8 + 0xc;
    }
    cVar2 = MoovGetBe32(pcVar5 + offset);
    offset = offset + 4;
    if ((cVar2 == 0) && (_GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: ---- sbgp entries is %d\n",_usleep,"awplayer","_MovParseSbgp",0x2a6,0)
      ;
    }
    if ((int)cVar2 < 720000) {
      pcVar7 = malloc((long)(int)(cVar2 << 2));
      pMVar6->rap_seek = pcVar7;
      if (pMVar6->rap_seek == (cdx_int32 *)0x0) {
        iVar3 = -1;
      }
      else {
        sample_index = 0;
        for (i = 0; i < (int)cVar2; i = i + 1) {
          cVar4 = MoovGetBe32(pcVar5 + offset);
          sample_index = cVar4 + sample_index;
          cVar4 = MoovGetBe32(pcVar5 + (offset + 4));
          offset = offset + 8;
          if (0 < (int)cVar4) {
            pMVar6->rap_seek[pMVar6->rap_seek_count] = sample_index;
            pMVar6->rap_seek_count = pMVar6->rap_seek_count + 1;
          }
        }
        pMVar6->rap_group_count = i;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ==== st->rap_group_count: %d, st->rap_seek_count: %d\n",
                 _pthread_join,"awplayer","_MovParseSbgp",0x2c6,pMVar6->rap_group_count,
                 pMVar6->rap_seek_count);
        }
        iVar3 = 0;
      }
    }
    else {
      iVar3 = -1;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}

