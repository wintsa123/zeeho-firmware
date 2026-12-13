// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: matroska_index_init
// address: 0x186348
// body: available
// range: 0x186348-0x1865c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 matroska_index_init(CdxMkvParser *p)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  cdx_int32 cVar4;
  void *pvVar5;
  void *pvVar6;
  long lVar7;
  CdxMkvParser *p_local;
  AVIndexEntry *ie;
  AVStream *st;
  AVIndexEntry *entries;
  cdx_uint32 TrackNum;
  MatroskaDemuxContext *matroska;
  cdx_int32 num_indexes;
  cdx_int32 distance_cnt;
  cdx_int32 distance;
  cdx_int32 i;
  
  pvVar5 = p->priv_data;
  distance = 1;
  num_indexes = 0;
  uVar2 = *(uint *)(*(long *)((long)pvVar5 +
                             ((long)(int)*(short *)((long)pvVar5 + 0x648) + 0x6a) * 8 + 8) + 0xc);
  for (i = 0; i < *(int *)((long)pvVar5 + 0x580); i = i + 1) {
    if (uVar2 == *(ushort *)(*(long *)((long)pvVar5 + 0x588) + (long)i * 0x18 + 8)) {
      num_indexes = num_indexes + 1;
    }
  }
  if (num_indexes == 0) {
    cVar4 = -1;
  }
  else {
    for (; distance * 0x4000 < num_indexes; distance = distance + 1) {
    }
    iVar3 = 0;
    if (distance != 0) {
      iVar3 = num_indexes / distance;
    }
    pvVar6 = malloc((long)(iVar3 + 1) << 4);
    if (pvVar6 == (void *)0x0) {
      cVar4 = -1;
    }
    else {
      p->hasIndex = '\x01';
      lVar7 = *(long *)((long)pvVar5 + ((long)(int)*(short *)((long)pvVar5 + 0x64e) + 4) * 8 + 8);
      *(void **)(lVar7 + 0xa8) = pvVar6;
      distance_cnt = distance;
      for (i = 0; i < *(int *)((long)pvVar5 + 0x580); i = i + 1) {
        if (uVar2 == *(ushort *)(*(long *)((long)pvVar5 + 0x588) + (long)i * 0x18 + 8)) {
          if (distance_cnt == distance) {
            distance_cnt = 1;
            iVar3 = *(int *)(lVar7 + 0xb0);
            *(int *)(lVar7 + 0xb0) = iVar3 + 1;
            puVar1 = (undefined8 *)((long)pvVar6 + (long)iVar3 * 0x10);
            *puVar1 = *(undefined8 *)(*(long *)((long)pvVar5 + 0x588) + (long)i * 0x18);
            puVar1[1] = (ulong)(*(long *)(*(long *)((long)pvVar5 + 0x588) + (long)i * 0x18 + 0x10) *
                               *(long *)((long)pvVar5 + 0x338)) / 1000000;
          }
          else {
            distance_cnt = distance_cnt + 1;
          }
        }
      }
      cVar4 = 0;
    }
  }
  return cVar4;
}

