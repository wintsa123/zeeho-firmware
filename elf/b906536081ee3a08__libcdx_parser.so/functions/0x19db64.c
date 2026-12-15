// 功能：功能未能确认；可见对 memchr、aw_freep 的调用。
// rea decompile_all
// name: cdx_vorbis_comment
// address: 0x19db64
// body: available
// range: 0x19db64-0x19df57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cdx_vorbis_comment(CdxOggParser *ogg,AVMetadata **m,cdx_uint8 *buf,int size)

{
  uint32_t *puVar1;
  int iVar2;
  void *pvVar3;
  int size_local;
  cdx_uint8 *buf_local;
  AVMetadata **m_local;
  CdxOggParser *ogg_local;
  char *ct;
  char *tt;
  int vl;
  int tl_os;
  char *v;
  char *t;
  cdx_uint32 myTmp_8;
  cdx_uint32 myTmp_6;
  cdx_uint32 myTmp_7;
  cdx_uint32 myTmp_5;
  cdx_uint32 myTmp_3;
  cdx_uint32 myTmp_4;
  int s;
  cdx_uint32 myTmp_2;
  cdx_uint32 myTmp;
  cdx_uint32 myTmp_1;
  cdx_uint8 *end;
  int j;
  uint32_t n;
  cdx_uint8 *p;
  
  end = buf + size;
  if (size < 8) {
    iVar2 = -1;
  }
  else {
    myTmp_1 = (cdx_uint32)*buf;
    myTmp = (cdx_uint32)*(ushort *)buf;
    myTmp_2 = (cdx_uint32)buf[2];
    iVar2 = *(int *)buf;
    if (((long)(end + (-4 - (long)(buf + 4))) < (long)iVar2) || (iVar2 < 0)) {
      iVar2 = -1;
    }
    else {
      puVar1 = (uint32_t *)(buf + 4 + iVar2);
      myTmp_4 = (cdx_uint32)(byte)*puVar1;
      myTmp_3 = (cdx_uint32)(ushort)*puVar1;
      myTmp_5 = (cdx_uint32)*(byte *)((long)puVar1 + 2);
      p = (cdx_uint8 *)(puVar1 + 1);
      n = *puVar1;
      while ((3 < (long)end - (long)p && (n != 0))) {
        myTmp_7 = (cdx_uint32)*p;
        myTmp_6 = (cdx_uint32)*(ushort *)p;
        myTmp_8 = (cdx_uint32)p[2];
        t = (char *)(p + 4);
        s = *(int *)p;
        if (((long)end - (long)t < (long)s) || (s < 0)) break;
        p = (cdx_uint8 *)(t + s);
        n = n - 1;
        pvVar3 = memchr(t,0x3d,(long)s);
        if (pvVar3 == (void *)0x0) {
          v = (char *)0x0;
        }
        else {
          tl_os = (int)pvVar3 - (int)t;
          vl = (s - tl_os) + -1;
          v = (char *)((long)pvVar3 + 1);
          if ((tl_os != 0) && (vl != 0)) {
            tt = malloc((long)(tl_os + 1));
            ct = malloc((long)(vl + 1));
            if ((tt == (char *)0x0) || (ct == (char *)0x0)) {
              aw_freep(&tt);
              aw_freep(&ct);
            }
            else {
              for (j = 0; j < tl_os; j = j + 1) {
                iVar2 = toupper((uint)(byte)t[j]);
                tt[j] = (char)iVar2;
              }
              tt[tl_os] = '\0';
              memcpy(ct,v,(long)vl);
              ct[vl] = '\0';
              iVar2 = ogm_chapter(ogg,(cdx_char *)tt,(cdx_char *)ct);
              if (iVar2 == 0) {
                aw_metadata_set2(m,tt,ct,0xc);
              }
            }
          }
        }
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}

