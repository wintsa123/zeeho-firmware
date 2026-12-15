// 功能：功能未能确认；可见对 CdxStreamRead、GetBE32 的调用。
// rea decompile_all
// name: MkvResync
// address: 0x18e0a8
// body: available
// range: 0x18e0a8-0x18e293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int MkvResync(CdxMkvParser *p)

{
  cdx_uint32 id_00;
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  cdx_int64 cVar4;
  CdxMkvParser *p_local;
  cdx_uint8 data [4];
  cdx_uint64 tell;
  int ret;
  uint id;
  AVStream *st;
  MatroskaDemuxContext *matroska;
  
  if ((p == (CdxMkvParser *)0x0) || (p->stream == (CdxStreamT *)0x0)) {
    iVar1 = -1;
  }
  else {
    puVar2 = p->priv_data;
    uVar3 = puVar2[(long)(int)*(short *)((long)puVar2 + 0x64e) + 5];
    CdxStreamRead((CdxStreamT *)*puVar2,data,4);
    id_00 = GetBE32(data);
    iVar1 = findCluster(p,id_00);
    if (-1 < iVar1) {
      cVar4 = CdxStreamTell((CdxStreamT *)*puVar2);
      if (cVar4 == puVar2[1]) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcannot find Cluster id, eos in resync\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","MkvResync",0x144f);
        }
        iVar1 = -1;
      }
      else {
        CdxStreamSeek((CdxStreamT *)*puVar2,-4,1);
        cVar4 = CdxStreamTell((CdxStreamT *)*puVar2);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: id = %x, pos = %lld(%llx)\n",_pthread_join,"awplayer","MkvResync",
                 0x1455,id_00,cVar4,cVar4);
        }
        *(undefined4 *)(puVar2 + 0x45) = *(undefined4 *)((long)puVar2 + 0x334);
        *(undefined4 *)(puVar2 + 0xab) = 0;
        puVar2[0xb4] = 1;
        *(undefined4 *)((long)puVar2 + 0x594) = 1;
        puVar2[0xb3] = uVar3;
        *(undefined4 *)(puVar2 + 0xab) = 0;
        *(undefined4 *)(puVar2 + 0xbf) = 0;
        *(undefined4 *)(puVar2 + 0xc0) = 0;
        *(undefined4 *)(puVar2 + 0xaf) = 0;
        *(undefined4 *)((long)puVar2 + 0x57c) = 0;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

