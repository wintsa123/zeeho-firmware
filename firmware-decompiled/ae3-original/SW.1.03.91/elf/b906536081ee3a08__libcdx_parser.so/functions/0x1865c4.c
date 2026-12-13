// 功能：功能未能确认；可见对 ebml_peek_id、ebml_read_master 的调用。
// rea decompile_all
// name: matroska_parse_seekhead
// address: 0x1865c4
// body: available
// range: 0x1865c4-0x186afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 matroska_parse_seekhead(MatroskaDemuxContext *matroska)

{
  int iVar1;
  cdx_int32 cVar2;
  MatroskaDemuxContext *matroska_local;
  MatroskaLevel level;
  cdx_uint64 t;
  cdx_uint64 seek_pos;
  cdx_uint32 id;
  cdx_uint64 length;
  cdx_uint64 before_pos;
  cdx_uint32 level_up;
  cdx_uint32 peek_id_cache;
  cdx_uint32 seek_id;
  cdx_int32 res;
  
  res = 0;
  do {
    if (res != 0) {
      return res;
    }
    id = ebml_peek_id(matroska,&matroska->level_up);
    if (id == 0) {
      return -5;
    }
    if (matroska->level_up != 0) {
      matroska->level_up = matroska->level_up + -1;
      return res;
    }
    if (id == 0x4dbb) {
      seek_id = 0;
      peek_id_cache = 0;
      seek_pos = 0xffffffffffffffff;
      res = ebml_read_master(matroska,&id);
      if (-1 < res) {
        do {
          if (res != 0) goto LAB_00186778;
          id = ebml_peek_id(matroska,&matroska->level_up);
          if (id == 0) {
            res = -5;
            goto LAB_00186778;
          }
          if (matroska->level_up != 0) {
            matroska->level_up = matroska->level_up + -1;
            goto LAB_00186778;
          }
          if (id == 0x53ab) {
            res = ebml_read_uint(matroska,&id,&t);
            seek_id = (cdx_uint32)t;
          }
          else if (id == 0x53ac) {
            res = ebml_read_uint(matroska,&id,&seek_pos);
          }
          else {
            res = ebml_read_skip(matroska);
          }
        } while (matroska->level_up == 0);
        matroska->level_up = matroska->level_up + -1;
LAB_00186778:
        if (((seek_id != 0) && (seek_pos != 0xffffffffffffffff)) &&
           ((seek_id == 0x1654ae6b || ((seek_id == 0x1c53bb6b || (seek_id == 0x1254c367)))))) {
          level_up = matroska->level_up;
          peek_id_cache = matroska->peek_id;
          before_pos = CdxStreamTell(matroska->fp);
          res = ebml_read_seek(matroska,matroska->segment_start + seek_pos);
          if (-1 < res) {
            if (matroska->num_levels == 0x10) {
              return -0x16;
            }
            iVar1 = matroska->num_levels;
            matroska->levels[iVar1].start = 0;
            matroska->levels[iVar1].length = 0xffffffffffffffff;
            matroska->num_levels = matroska->num_levels + 1;
            id = ebml_peek_id(matroska,&matroska->level_up);
            if (((id != 0) && (seek_id == id)) && (res = ebml_read_master(matroska,&id), -1 < res))
            {
              if (id == 0x1654ae6b) {
                res = matroska_parse_tracks(matroska);
                if (((matroska->num_tracks != 0) || (res == 0)) ||
                   (cVar2 = FEOF(matroska), cVar2 != 0)) {
                  matroska->track_parsed = 1;
                  res = 0;
                }
              }
              else if (id == 0x1c53bb6b) {
                res = matroska_parse_index(matroska);
                if (((matroska->num_indexes != 0) || (res == 0)) ||
                   (cVar2 = FEOF(matroska), cVar2 != 0)) {
                  matroska->index_parsed = 1;
                  res = 0;
                }
              }
              else if ((id == 0x1254c367) &&
                      ((res = ebml_read_skip(matroska), res == 0 ||
                       (cVar2 = FEOF(matroska), cVar2 != 0)))) {
                res = 0;
              }
            }
            do {
              if (matroska->num_levels == 0) break;
              matroska->num_levels = matroska->num_levels + -1;
              length = matroska->levels[matroska->num_levels].length;
            } while (length != 0xffffffffffffffff);
          }
          res = ebml_read_seek(matroska,before_pos);
          if (res < 0) {
            return res;
          }
          matroska->peek_id = peek_id_cache;
          matroska->level_up = level_up;
        }
      }
    }
    else {
      res = ebml_read_skip(matroska);
    }
    if (matroska->level_up != 0) {
      matroska->level_up = matroska->level_up + -1;
      return res;
    }
  } while( true );
}

