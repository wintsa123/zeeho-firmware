// 功能：功能未能确认；可见对 ebml_peek_id、ebml_read_master 的调用。
// rea decompile_all
// name: ebml_read_header
// address: 0x184068
// body: available
// range: 0x184068-0x184407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ebml_read_header(MatroskaDemuxContext *matroska,cdx_int32 *version)

{
  int iVar1;
  cdx_int32 *version_local;
  MatroskaDemuxContext *matroska_local;
  cdx_uint64 num_3;
  char *doctype;
  cdx_uint64 num_2;
  cdx_uint64 num_1;
  cdx_uint64 num;
  cdx_int32 level_up;
  cdx_uint32 id;
  cdx_int32 res;
  
  res = 0;
  if (version != (cdx_int32 *)0x0) {
    *version = 1;
  }
  id = ebml_peek_id(matroska,&level_up);
  if (((id == 0) || (level_up != 0)) || (id != 0x1a45dfa3)) {
    res = -0x16;
  }
  else {
    res = ebml_read_master(matroska,&id);
    if (-1 < res) {
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              if (res != 0) {
                return 0;
              }
              id = ebml_peek_id(matroska,&level_up);
              if (id == 0) {
                return -5;
              }
              if (level_up != 0) {
                return 0;
              }
              if (id != 0x42f2) break;
              res = ebml_read_uint(matroska,&id,&num_2);
              if (res < 0) {
                return res;
              }
              if (4 < num_2) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: EMBL ID size(%lld) is large than default size(4)\n",
                         _usleep,"awplayer","ebml_read_header",0x36f,num_2);
                }
                return -0x16;
              }
            }
            if (id < 0x42f3) break;
            if (id == 0x42f3) {
              res = ebml_read_uint(matroska,&id,&num_1);
              if (res < 0) {
                return res;
              }
              if (8 < num_1) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: EMBL max size length(%lld) is large than default size(8)\n"
                         ,_usleep,"awplayer","ebml_read_header",0x35f,num_1);
                }
                return -0x16;
              }
            }
            else {
              if (id != 0x42f7) goto LAB_001843d8;
              res = ebml_read_uint(matroska,&id,&num);
              if (res < 0) {
                return res;
              }
              if (1 < num) {
                return -0x16;
              }
            }
          }
          if (id == 0x4282) break;
          if (id == 0x4285) {
            res = ebml_read_uint(matroska,&id,&num_3);
            if (res < 0) {
              return res;
            }
            if (version != (cdx_int32 *)0x0) {
              *version = (cdx_int32)num_3;
            }
          }
          else {
LAB_001843d8:
            res = ebml_read_skip(matroska);
          }
        }
        doctype = (char *)0x0;
        res = ebml_read_ascii(matroska,&id,&doctype);
        if (res < 0) {
          if (doctype != (char *)0x0) {
            free(doctype);
          }
          return res;
        }
        iVar1 = strcmp(doctype,"matroska");
        if ((iVar1 != 0) && (iVar1 = strcmp(doctype,"webm"), iVar1 != 0)) {
          free(doctype);
          return -0x54;
        }
        free(doctype);
      } while( true );
    }
  }
  return res;
}

