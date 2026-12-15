// 功能：功能未能确认；可见对 access、fopen 的调用。
// rea decompile_all
// name: ls_cp_file
// address: 0x103e54
// body: available
// range: 0x103e54-0x10408f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ls_cp_file(char *src_file,char *dst_file)

{
  int iVar1;
  FILE *__stream;
  FILE *__s;
  size_t sVar2;
  char *dst_file_local;
  char *src_file_local;
  char buf [1024];
  FILE *dst;
  FILE *src;
  int w_num;
  long f_size;
  int r_num;
  char *ptr;
  
  memset(buf,0,0x400);
  if (((src_file != (char *)0x0) && (dst_file != (char *)0x0)) &&
     (iVar1 = access(src_file,4), iVar1 == 0)) {
    __stream = fopen(src_file,"rb");
    if (__stream == (FILE *)0x0) {
      fprintf(_stderr,"fopen %s Error\n",src_file);
    }
    else {
      __s = fopen(dst_file,"w+");
      if (__s == (FILE *)0x0) {
        fprintf(_stderr,"fopen %s Error\n",dst_file);
      }
      else {
        memset(buf,0,0x400);
        do {
          sVar2 = fread(buf,1,0x400,__stream);
          r_num = (int)sVar2;
          if (r_num < 1) break;
          ptr = buf;
          while( true ) {
            sVar2 = fwrite(ptr,1,(long)r_num,__s);
            iVar1 = (int)sVar2;
            if ((iVar1 < 1) || (iVar1 == r_num)) break;
            if (iVar1 < r_num) {
              ptr = ptr + iVar1;
              r_num = r_num - iVar1;
            }
          }
        } while (0 < iVar1);
        iVar1 = feof(__stream);
        if (iVar1 != 0) {
          fclose(__stream);
          fclose(__s);
          printf(" %s update(%s -> %s )ok\n","ls_cp_file",src_file,dst_file);
          return 0;
        }
        fclose(__stream);
      }
      fclose(__s);
    }
  }
  return -1;
}

