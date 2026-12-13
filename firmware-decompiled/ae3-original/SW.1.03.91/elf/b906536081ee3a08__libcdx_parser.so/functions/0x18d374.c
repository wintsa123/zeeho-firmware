// 功能：查找 Cluster。
// rea decompile_all
// name: findCluster
// address: 0x18d374
// body: available
// range: 0x18d374-0x18d7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int findCluster(CdxMkvParser *p,uint id)

{
  int iVar1;
  uint id_local;
  CdxMkvParser *p_local;
  uchar c [4];
  uchar buf [6];
  uchar data [2048];
  int number_0;
  MatroskaDemuxContext *matroska;
  int io_state;
  int flag;
  int read_len;
  int pos;
  
  pos = -1;
  io_state = -1;
  read_len = -1;
  flag = 0;
  number_0 = 0;
  c[0] = '\x1f';
  c[1] = 'C';
  c[2] = 0xb6;
  c[3] = 'u';
  if (p == (CdxMkvParser *)0x0) {
    iVar1 = -1;
  }
  else {
    matroska = p->priv_data;
    if (matroska == (MatroskaDemuxContext *)0x0) {
      iVar1 = -1;
    }
    else {
      if (id != 0x1f43b675) {
        CdxStreamSeek(matroska->fp,-4,1);
        do {
          if (pos != -1) {
LAB_0018d728:
            if (flag == 0) {
              pos = pos + -0x7fc;
              CdxStreamSeek(matroska->fp,(long)pos,1);
            }
            else if (flag == 1) {
              pos = 4 - (read_len - pos);
              CdxStreamSeek(matroska->fp,(long)pos,1);
            }
            else if (flag == 2) {
              pos = pos + -2;
              CdxStreamSeek(matroska->fp,(long)pos,1);
            }
            return 0;
          }
          if (p->exitFlag == 1) {
            return -1;
          }
          if (10000 < number_0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mthe file has 10000 bytes 0x00,maybe file mailfald\x1b[0m\n"
                     ,_pthread_mutex_destroy,"awplayer","findCluster",0x12c5);
            }
            return 0;
          }
          memset(data,0,0x800);
          read_len = CdxStreamRead(matroska->fp,data,0x800);
          io_state = CdxStreamGetIoState(matroska->fp);
          if ((io_state == 1) || (io_state == 2)) {
            return -1;
          }
          if (read_len < 0x800) {
            pos = stringSearch(data,c,0x800,4,&number_0,p);
            if (pos < 0) {
              if (pos == -2) {
                return -1;
              }
            }
            else {
              flag = 1;
            }
            goto LAB_0018d728;
          }
          pos = stringSearch(data,c,0x800,4,&number_0,p);
          if (pos == -1) {
            CdxStreamSeek(matroska->fp,-3,1);
            memset(buf,0,6);
            read_len = CdxStreamRead(matroska->fp,buf,6);
            io_state = CdxStreamGetIoState(matroska->fp);
            if ((io_state == 1) || (io_state == 2)) {
              return -1;
            }
            if (read_len < 6) {
              pos = stringSearch(buf,c,6,4,&number_0,p);
              if (pos < 0) {
                if (pos == -2) {
                  return -1;
                }
              }
              else {
                flag = 1;
              }
              goto LAB_0018d728;
            }
            pos = stringSearch(buf,c,6,4,&number_0,p);
            if (pos == -1) {
              CdxStreamSeek(matroska->fp,-3,1);
            }
            else {
              if (pos == -2) {
                return -1;
              }
              flag = 2;
            }
          }
          else if (pos == -2) {
            return -1;
          }
        } while( true );
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: find the cluster!\n\n",_pthread_join,"awplayer","findCluster",0x12b6
              );
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

