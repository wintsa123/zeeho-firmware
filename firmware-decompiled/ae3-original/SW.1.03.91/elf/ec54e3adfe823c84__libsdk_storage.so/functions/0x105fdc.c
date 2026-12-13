// 功能：判断是否为 Mounted。
// rea decompile_all
// name: isMounted
// address: 0x105fdc
// body: available
// range: 0x105fdc-0x1062c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int isMounted(char *checkPath)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  size_t sVar3;
  char *checkPath_local;
  char *save_ptr;
  char line [255];
  char *p;
  FILE *fp;
  char *delim;
  char *path;
  
  sdk_log_tag_print(4,&DAT_001093a8,"(V) : "," isMount checkPath=%s \n",checkPath);
  __stream = fopen("/proc/mounts","r");
  if (__stream == (FILE *)0x0) {
    sdk_log_tag_print(1,&DAT_001093a8,"(E) : "," isMount fopen fail,path=%s\n","/proc/mounts");
    iVar1 = 0;
  }
  else {
    memset(line,0,0xff);
    do {
      do {
        while( true ) {
          pcVar2 = fgets(line,0xff,__stream);
          if (pcVar2 == (char *)0x0) {
            if (__stream != (FILE *)0x0) {
              fclose(__stream);
            }
            sdk_log_tag_print(4,&DAT_001093a8,"(V) : ","isMounted return 0 \n");
            return 0;
          }
          save_ptr = (char *)0x0;
          if ((line[0] == '/') &&
             ((iVar1 = strncmp("/dev/mmcblk",line,0xb), iVar1 == 0 ||
              (iVar1 = strncmp("/dev/sd",line,7), iVar1 == 0)))) break;
          memset(line,0,0xff);
        }
        pcVar2 = strtok_r(line," \t",&save_ptr);
      } while (pcVar2 == (char *)0x0);
      pcVar2 = strtok_r((char *)0x0," \t",&save_ptr);
      if (pcVar2 != (char *)0x0) {
        sdk_log_tag_print(4,&DAT_001093a8,"(V) : "," isMount p=%s \n",pcVar2);
        sVar3 = strlen(checkPath);
        iVar1 = strncmp(checkPath,pcVar2,sVar3);
        if (iVar1 == 0) {
          fclose(__stream);
          sdk_log_tag_print(4,&DAT_001093a8,"(V) : "," isMount return 1\n");
          return 1;
        }
      }
      sVar3 = strlen(pcVar2);
    } while ((sVar3 < 2) || (pcVar2 = strstr(checkPath,pcVar2), pcVar2 == (char *)0x0));
    fclose(__stream);
    sdk_log_tag_print(4,&DAT_001093a8,"(V) : "," isMount dd return 1\n");
    iVar1 = 1;
  }
  return iVar1;
}

