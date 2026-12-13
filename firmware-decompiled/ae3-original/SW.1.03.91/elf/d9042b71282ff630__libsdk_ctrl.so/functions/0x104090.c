// 功能：更新 ver。
// rea decompile_all
// name: update_ver
// address: 0x104090
// body: available
// range: 0x104090-0x10424b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a65e3a866a5e2a93702b245c9916183586b7b8289be1db73cfe77d68d3ae741a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int update_ver(char *file,char *ver_key,char *ver)

{
  int iVar1;
  FILE *__stream;
  size_t sVar2;
  char *pcVar3;
  char *ver_local;
  char *ver_key_local;
  char *file_local;
  char buf [512];
  char *p;
  FILE *fp;
  int result;
  
  memset(buf,0,0x200);
  result = -1;
  if (((file == (char *)0x0) || (ver_key == (char *)0x0)) || (ver == (char *)0x0)) {
    iVar1 = -1;
  }
  else {
    memset(ver,0,8);
    __stream = fopen(file,"r");
    if (__stream == (FILE *)0x0) {
      fprintf(_stderr,"fopen %s Error\n",file);
      iVar1 = -2;
    }
    else {
      printf("%s file:%s open ok. key:%s\n","update_ver",file,ver_key);
      memset(buf,0,0x200);
      while (pcVar3 = fgets(buf,0x1ff,__stream), pcVar3 != (char *)0x0) {
        pcVar3 = strstr(buf,ver_key);
        if (pcVar3 != (char *)0x0) {
          sVar2 = strlen(ver_key);
          printf("get new ver %s\n",pcVar3 + sVar2);
          strcpy(ver,pcVar3 + sVar2);
          result = 0;
          break;
        }
        memset(buf,0,0x200);
      }
      fclose(__stream);
      if (result == 0) {
        printf("%supdate new ver ok\n","update_ver");
        iVar1 = 0;
      }
      else {
        iVar1 = -3;
      }
    }
  }
  return iVar1;
}

