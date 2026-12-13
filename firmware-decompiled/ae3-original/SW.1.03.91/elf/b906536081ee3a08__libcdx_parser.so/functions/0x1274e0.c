// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: _MovParseAvcc
// address: 0x1274e0
// body: available
// range: 0x1274e0-0x12765f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _MovParseAvcc(MOVContext *c,MOV_atom_t a)

{
  int iVar1;
  cdx_uint8 *pcVar2;
  MOVStreamContext *pMVar3;
  char *pcVar4;
  MOV_atom_t a_local;
  MOVContext *c_local;
  MOVStreamContext *st;
  uint8_t *buffer;
  uint offset;
  
  pcVar2 = c->moov_buffer;
  pMVar3 = c->streams[c->nb_streams + -1];
  if ((pMVar3->codec).extradata != (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: mov extradata has been init???\n",_usleep,"awplayer","_MovParseAvcc",
             0x278);
    }
    free((pMVar3->codec).extradata);
    (pMVar3->codec).extradata = (char *)0x0;
  }
  a_local.size = a.size;
  pcVar4 = malloc((ulong)(a_local.size - 8));
  (pMVar3->codec).extradata = pcVar4;
  if ((pMVar3->codec).extradata == (char *)0x0) {
    iVar1 = -1;
  }
  else {
    (pMVar3->codec).extradataSize = a_local.size - 8;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: mov_read_avcc size:%d\n",_pthread_join,"awplayer","_MovParseAvcc",
             0x282,a_local.size);
    }
    memcpy((pMVar3->codec).extradata,pcVar2 + a.offset,(ulong)(a_local.size - 8));
    iVar1 = 0;
  }
  return iVar1;
}

