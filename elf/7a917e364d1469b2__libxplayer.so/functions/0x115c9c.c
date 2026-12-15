// 功能：设置 CacheNodeAudio。
// rea decompile_all
// name: setCacheNodeAudio
// address: 0x115c9c
// body: available
// range: 0x115c9c-0x115f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setCacheNodeAudio(CdxPacketT *packet,CacheNode *node)

{
  uint uVar1;
  int iVar2;
  cdx_atomic_t *ref;
  size_t __size;
  void *pvVar3;
  CacheNode *node_local;
  CdxPacketT *packet_local;
  size_t size;
  AudioInfo *info;
  int j;
  int i;
  
  ref = calloc(1,0x1310);
  if (ref == (cdx_atomic_t *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail, size=%d.\x1b[0m\n",_PlayerRequestStreamBuffer,
             "demuxComponent","setCacheNodeAudio",0x62c,0x1310);
    }
    iVar2 = -1;
  }
  else {
    memcpy(ref,packet->info,0x1310);
    for (i = 0; i < (int)ref[1].counter; i = i + 1) {
      uVar1 = (uint)ref[(long)i * 0x13 + 0xf].counter;
      __size = (size_t)(int)uVar1;
      if ((ref[(long)i * 0x13 + 0x10].counter != 0) && (__size != 0)) {
        pvVar3 = malloc(__size);
        ref[(long)i * 0x13 + 0x10].counter = (cdx_ssize)pvVar3;
        if (ref[(long)i * 0x13 + 0x10].counter == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail, size=%d.\x1b[0m\n",
                   _PlayerRequestStreamBuffer,"demuxComponent","setCacheNodeAudio",0x63b,
                   (ulong)uVar1);
          }
          for (j = 0; j < i; j = j + 1) {
            if (ref[(long)j * 0x13 + 0x10].counter != 0) {
              free((void *)ref[(long)j * 0x13 + 0x10].counter);
              ref[(long)j * 0x13 + 0x10].counter = 0;
            }
          }
          free(ref);
          return -1;
        }
        memcpy((void *)ref[(long)i * 0x13 + 0x10].counter,
               *(void **)((long)packet->info + (long)i * 0x98 + 0x80),__size);
      }
    }
    CdxAtomicSet(ref,0);
    CdxAtomicInc(ref);
    node->info = ref;
    node->infoVersion = 1;
    iVar2 = 0;
  }
  return iVar2;
}

