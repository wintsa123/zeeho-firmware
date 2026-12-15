// 功能：功能未能确认；可见对 generateCRC32、memcpy 的调用。
// rea decompile_all
// name: tsWriteSection
// address: 0x110570
// body: available
// range: 0x110570-0x1109c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 tsWriteSection(MpegTSSection *s,cdx_uint8 *buf,int len)

{
  int iVar1;
  cdx_int32 cVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  int len_local;
  cdx_uint8 *buf_local;
  MpegTSSection *s_local;
  uint8_t packet [188];
  cdx_int32 ret;
  int left;
  int first;
  uint32_t crc;
  TsWriter *ts;
  TsMuxContext_conflict *context;
  int len1;
  int b;
  uint8_t *q;
  uchar *buf_ptr;
  
  pvVar3 = s->opaque;
  lVar4 = *(long *)((long)s->opaque + 0x18);
  if (*(char *)((long)pvVar3 + 0xe4) == '\0') {
    uVar5 = generateCRC32(buf,(long)(len + -4));
    buf[(long)len + -4] = (cdx_uint8)(uVar5 >> 0x18);
    buf[(long)len + -3] = (cdx_uint8)(uVar5 >> 0x10);
    buf[(long)len + -2] = (cdx_uint8)(uVar5 >> 8);
    buf[(long)len + -1] = (cdx_uint8)uVar5;
    buf_ptr = buf;
    for (len_local = len; 0 < len_local; len_local = len_local - len1) {
      packet[0] = 0x47;
      b._0_1_ = (byte)((uint)s->pid >> 8);
      if (buf == buf_ptr) {
        b._0_1_ = (byte)b | 0x40;
      }
      packet[1] = (byte)b;
      packet[2] = (uint8_t)s->pid;
      s->cc = s->cc + 1U & 0xf;
      packet[3] = (byte)s->cc | 0x10;
      q = packet + 4;
      if (buf == buf_ptr) {
        q = packet + 5;
        packet[4] = 0;
      }
      len1 = 0xbc - ((int)q - (int)packet);
      if (len_local < len1) {
        len1 = len_local;
      }
      memcpy(q,buf_ptr,(long)len1);
      iVar1 = 0xbc - ((int)(q + len1) - (int)packet);
      if (0 < iVar1) {
        memset(q + len1,0xff,(long)iVar1);
      }
      *(int *)(lVar4 + 0x70) = *(int *)(lVar4 + 0x70) + 0xbc;
      *(long *)(lVar4 + 0x78) = *(long *)(lVar4 + 0x78) + 0xbc;
      memcpy(*(void **)(lVar4 + 0x80),packet,0xbc);
      *(long *)(lVar4 + 0x80) = *(long *)(lVar4 + 0x80) + 0xbc;
      if (*(ulong *)(lVar4 + 0x68) < *(ulong *)(lVar4 + 0x80)) {
        *(undefined8 *)(lVar4 + 0x80) = *(undefined8 *)(lVar4 + 0x60);
      }
      if ((*(int *)((long)pvVar3 + 0xcc) != 2) && (0x2efff < *(uint *)(lVar4 + 0x70))) {
        cVar2 = tsWriteBufferStream(*(CdxFsWriter **)((long)pvVar3 + 0x20),*(char **)(lVar4 + 0x88),
                                    0x5e00);
        if (cVar2 < 0) {
          *(undefined1 *)((long)pvVar3 + 0xe4) = 1;
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) sdcard may be disappeared!\x1b[0m\n",
                   _pthread_cond_wait,"awplayer","tsWriteSection",0xec,"tsWriteSection",0xec);
          }
          return cVar2;
        }
        *(long *)(lVar4 + 0x88) = *(long *)(lVar4 + 0x88) + 0x5e00;
        *(int *)(lVar4 + 0x70) = *(int *)(lVar4 + 0x70) + -0x5e00;
        *(int *)(lVar4 + 0x90) = *(int *)(lVar4 + 0x90) + 1;
        if (*(ulong *)(lVar4 + 0x68) < *(ulong *)(lVar4 + 0x88)) {
          *(undefined8 *)(lVar4 + 0x88) = *(undefined8 *)(lVar4 + 0x60);
        }
      }
      buf_ptr = buf_ptr + len1;
    }
    cVar2 = 0;
  }
  else {
    cVar2 = -1;
  }
  return cVar2;
}

