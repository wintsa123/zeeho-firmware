// 功能：功能未能确认；可见对 CdxStreamRead、MoovGetBe24 的调用。
// rea decompile_all
// name: _MovParseSenc
// address: 0x12d370
// body: available
// range: 0x12d370-0x12d86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseSenc(MOVContext *s,MOV_atom_t atom)

{
  cdx_uint32 cVar1;
  cdx_uint32 param5;
  int iVar2;
  cdx_uint32 cVar3;
  cdx_uint32 cVar4;
  MOVSampleEnc *pMVar5;
  cdx_uint64 cVar6;
  MOV_atom_t atom_local;
  MOVContext *s_local;
  uint8_t buffer [20];
  uint entries;
  uint sample_count;
  int flags;
  int ret;
  int j;
  int i;
  
  buffer[0] = 0;
  buffer[1] = 0;
  buffer[2] = 0;
  buffer[3] = 0;
  buffer[4] = 0;
  buffer[5] = 0;
  buffer[6] = 0;
  buffer[7] = 0;
  buffer[8] = 0;
  buffer[9] = 0;
  buffer[10] = 0;
  buffer[0xb] = 0;
  buffer[0xc] = 0;
  buffer[0xd] = 0;
  buffer[0xe] = 0;
  buffer[0xf] = 0;
  buffer[0x10] = 0;
  buffer[0x11] = 0;
  buffer[0x12] = 0;
  buffer[0x13] = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    atom_local.size = atom.size;
    printf("%s: %s <%s:%u>: MovParseSenc,atom.size:%d\n",_pthread_join,"awplayer","_MovParseSenc",
           0xade,atom_local.size);
  }
  CdxStreamRead(s->fp,buffer,0x10);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: type=%2.2x%2.2x%2.2x%2.2x-%2.2x%2.2x-%2.2x%2.2x-%2.2x%2.2x-%2.2x%2.2x%2.2x%2.2x%2.2x%2.2x\n"
           ,_pthread_join,"awplayer","_MovParseSenc",0xae4,(uint)buffer[0],(uint)buffer[1],
           (uint)buffer[2],(uint)buffer[3],(uint)buffer[4],(uint)buffer[5],(uint)buffer[6],
           (uint)buffer[7],(uint)buffer[8],(uint)buffer[9],(uint)buffer[10],(uint)buffer[0xb],
           (uint)buffer[0xc],(uint)buffer[0xd],(uint)buffer[0xe],(uint)buffer[0xf]);
  }
  CdxStreamRead(s->fp,buffer,4);
  cVar1 = MoovGetBe24(buffer + 1);
  if ((cVar1 & 1) != 0) {
    CdxStreamRead(s->fp,buffer,0x14);
  }
  CdxStreamRead(s->fp,buffer,4);
  param5 = MoovGetBe32(buffer);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: sample_count=%d\n",_pthread_join,"awplayer","_MovParseSenc",0xaf0,param5
          );
  }
  if (s->senc_data != (MOVSampleEnc *)0x0) {
    free(s->senc_data);
    s->senc_data = (MOVSampleEnc *)0x0;
  }
  pMVar5 = malloc((ulong)param5 * 0x90);
  s->senc_data = pMVar5;
  if (s->senc_data == (MOVSampleEnc *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "_MovParseSenc",0xaf9);
    }
    iVar2 = -1;
  }
  else {
    memset(s->senc_data,0,(ulong)param5 * 0x90);
    for (i = 0; i < (int)param5; i = i + 1) {
      CdxStreamRead(s->fp,buffer,8);
      cVar6 = MoovGetLe64(buffer);
      s->senc_data[i].iv = cVar6;
      if ((cVar1 & 2) != 0) {
        CdxStreamRead(s->fp,buffer,2);
        cVar3 = moovGetBe16(buffer);
        if (0x10 < cVar3) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mregion too large.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","_MovParseSenc",0xb06);
          }
          return -1;
        }
        s->senc_data[i].region_count = cVar3 * 2;
        for (j = 0; j < (int)cVar3; j = j + 1) {
          CdxStreamRead(s->fp,buffer,6);
          if (j < 0x10) {
            pMVar5 = s->senc_data;
            cVar4 = moovGetBe16(buffer);
            pMVar5[i].regions[j * 2] = cVar4;
            pMVar5 = s->senc_data;
            cVar4 = MoovGetBe32(buffer + 2);
            pMVar5[i].regions[j * 2 + 1] = cVar4;
          }
        }
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

