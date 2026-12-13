// 功能：功能未能确认；可见对 CdxStreamRead、MoovGetBe32 的调用。
// rea decompile_all
// name: _MovParseTraf
// address: 0x12e554
// body: available
// range: 0x12e554-0x12e90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseTraf(MOVContext *s,MOV_atom_t atom)

{
  MOV_atom_t MVar1;
  MOV_atom_t MVar2;
  MOV_atom_t MVar3;
  cdx_uint32 param5;
  cdx_uint32 param6;
  MOV_atom_t atom_local;
  MOVContext *s_local;
  MOV_atom_t a;
  uint8_t buffer [4096];
  uint offset;
  int ret;
  
  ret = 0;
  atom_local.size = atom.size;
  if (atom_local.size == 0) {
    ret = 0;
  }
  else {
    offset = 0;
    while (((offset < atom_local.size - 8 && (ret == 0)) &&
           (ret = CdxStreamRead(s->fp,buffer,8), 7 < ret))) {
      param5 = MoovGetBe32(buffer);
      param6 = MoovGetLe32(buffer + 4);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: traf  size = %x, type=%x\n",_pthread_join,"awplayer","_MovParseTraf"
               ,0xc76,param5,param6);
      }
      if ((param5 == 0) || (param6 == 0)) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31matom error!\x1b[0m\n",_pthread_mutex_destroy,"awplayer"
                 ,"_MovParseTraf",0xc79);
        }
        return -1;
      }
      if (param6 == 0x64686674) {
        MVar1.size = param5;
        MVar1.type = 0x64686674;
        MVar1.offset = 0;
        ret = (*s_mov_moof_parser[1].movParserFunc)(s,MVar1);
        if (ret < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mparse tfhd failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","_MovParseTraf",0xc83);
          }
          return -1;
        }
      }
      else if (param6 == 0x6e757274) {
        MVar2.size = param5;
        MVar2.type = 0x6e757274;
        MVar2.offset = 0;
        ret = (*s_mov_moof_parser[2].movParserFunc)(s,MVar2);
        if (ret < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mparse trun failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","_MovParseTraf",0xc8d);
          }
          return -1;
        }
      }
      else if (param6 == 0x64697575) {
        MVar3.size = param5;
        MVar3.type = 0x64697575;
        MVar3.offset = 0;
        ret = (*s_mov_moof_parser[3].movParserFunc)(s,MVar3);
        if (ret < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mparse trun failed.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","_MovParseTraf",0xc96);
          }
          return -1;
        }
      }
      else if (s->bSeekAble == 0) {
        ret = CdxStreamSkip(s->fp,param5 - 8);
        if (ret < 0) {
          return -1;
        }
      }
      else {
        ret = CdxStreamSeek(s->fp,(ulong)(param5 - 8),1);
        if (ret < 0) {
          return -1;
        }
      }
      offset = offset + param5;
    }
  }
  return ret;
}

