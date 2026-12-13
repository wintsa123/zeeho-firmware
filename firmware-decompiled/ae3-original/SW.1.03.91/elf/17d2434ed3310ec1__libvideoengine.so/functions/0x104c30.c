// 功能：功能未能确认；可见对 getpid、sprintf 的调用。
// rea decompile_all
// name: GetLocalPathFromProcessMaps
// address: 0x104c30
// body: available
// range: 0x104c30-0x104f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GetLocalPathFromProcessMaps(char *localPath,int len)

{
  int iVar1;
  undefined8 uVar2;
  __pid_t param2;
  FILE *__stream;
  uint *puVar3;
  char *pcVar4;
  int len_local;
  char *localPath_local;
  char line [1024];
  char path [512];
  int localPathLen;
  char *rootPathPos;
  FILE *file;
  int ret;
  char *strLibPos;
  
  memset(path,0,0x200);
  memset(line,0,0x400);
  ret = -1;
  memset(localPath,0,(long)len);
  param2 = getpid();
  sprintf(path,"/proc/%d/maps",param2);
  __stream = fopen(path,"r");
  uVar2 = _strcmp;
  if (__stream == (FILE *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      puVar3 = (uint *)__errno_location();
      printf("%s: %s <%s:%u>: \x1b[40;31mfopen failure, errno(%d)\x1b[0m\n",uVar2,"cedarc",
             "GetLocalPathFromProcessMaps",0x5f4,(ulong)*puVar3);
    }
    ret = -1;
  }
  else {
    do {
      pcVar4 = fgets(line,0x3ff,__stream);
      if (pcVar4 == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mAre you kidding? not found?\x1b[0m\n",_strcmp,"cedarc",
                 "GetLocalPathFromProcessMaps",0x615);
        }
        goto LAB_00104edc;
      }
      strLibPos = strstr(line,"libvdecoder.so");
      if (strLibPos != (char *)0x0) break;
      strLibPos = strstr(line,"libcdc_vdecoder.so");
    } while (strLibPos == (char *)0x0);
    pcVar4 = strchr(line,0x2f);
    if (pcVar4 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31msome thing error, cur line \'%s\'\x1b[0m\n",_strcmp,
               "cedarc","GetLocalPathFromProcessMaps",0x603,line);
      }
      ret = -1;
    }
    else {
      iVar1 = ((int)strLibPos - (int)pcVar4) + -1;
      if (len + -1 < iVar1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mlocalPath too long :%s \x1b[0m\n",_strcmp,"cedarc",
                 "GetLocalPathFromProcessMaps",0x60b,localPath);
        }
        ret = -1;
      }
      else {
        memcpy(localPath,pcVar4,(long)iVar1);
        ret = 0;
      }
    }
  }
LAB_00104edc:
  if (__stream != (FILE *)0x0) {
    fclose(__stream);
  }
  return ret;
}

