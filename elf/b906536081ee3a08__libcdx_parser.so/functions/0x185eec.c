// 功能：功能未能确认；可见对 ebml_peek_id、ebml_read_master 的调用。
// rea decompile_all
// name: matroska_parse_index
// address: 0x185eec
// body: available
// range: 0x185eec-0x186347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 matroska_parse_index(MatroskaDemuxContext *matroska)

{
  MatroskaDemuxIndex *pMVar1;
  MatroskaDemuxContext *matroska_local;
  cdx_uint64 num_1;
  cdx_uint64 num;
  cdx_uint64 time;
  MatroskaDemuxIndex idx;
  cdx_uint32 id;
  cdx_uint64 pre_index_time;
  cdx_int32 res;
  
  res = 0;
  pre_index_time = 0;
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
    if (matroska->index == (MatroskaDemuxIndex *)0x0) {
      pMVar1 = malloc(0x180000);
      matroska->index = pMVar1;
    }
    if (id == 0xbb) {
      res = ebml_read_master(matroska,&id);
      if (-1 < res) {
        idx.pos = 0xffffffffffffffff;
        idx.time = 0xffffffffffffffff;
        idx.track = 0xffff;
        do {
          if (res != 0) goto LAB_00186228;
          id = ebml_peek_id(matroska,&matroska->level_up);
          if (id == 0) {
            res = -5;
            goto LAB_00186228;
          }
          if (matroska->level_up != 0) {
            matroska->level_up = matroska->level_up + -1;
            goto LAB_00186228;
          }
          if (id == 0xb3) {
            res = ebml_read_uint(matroska,&id,&time);
            if (-1 < res) {
              idx.time = time;
            }
          }
          else if (id == 0xb7) {
            res = ebml_read_master(matroska,&id);
            if (-1 < res) {
              do {
                if (res != 0) goto LAB_001861f4;
                id = ebml_peek_id(matroska,&matroska->level_up);
                if (id == 0) {
                  res = -5;
                  goto LAB_001861f4;
                }
                if (matroska->level_up != 0) {
                  matroska->level_up = matroska->level_up + -1;
                  goto LAB_001861f4;
                }
                if (id == 0xf1) {
                  res = ebml_read_uint(matroska,&id,&num_1);
                  if (-1 < res) {
                    idx.pos = matroska->segment_start + num_1;
                  }
                }
                else if (id == 0xf7) {
                  res = ebml_read_uint(matroska,&id,&num);
                  if (-1 < res) {
                    idx.track = (cdx_uint16)num;
                  }
                }
                else {
                  res = ebml_read_skip(matroska);
                }
              } while (matroska->level_up == 0);
              matroska->level_up = matroska->level_up + -1;
            }
          }
          else {
            res = ebml_read_skip(matroska);
          }
LAB_001861f4:
        } while (matroska->level_up == 0);
        matroska->level_up = matroska->level_up + -1;
LAB_00186228:
        if ((((matroska->index != (MatroskaDemuxIndex *)0x0) && (matroska->num_indexes < 0x10000))
            && (idx.pos != 0xffffffffffffffff)) &&
           (((idx.time != 0xffffffffffffffff && (idx.track != 0xffff)) &&
            ((idx.time == 0 || (500 < idx.time - pre_index_time)))))) {
          pre_index_time = idx.time;
          pMVar1 = matroska->index + matroska->num_indexes;
          pMVar1->pos = idx.pos;
          *(ulong *)&pMVar1->track = CONCAT62(idx._10_6_,idx.track);
          pMVar1->time = idx.time;
          matroska->num_indexes = matroska->num_indexes + 1;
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

