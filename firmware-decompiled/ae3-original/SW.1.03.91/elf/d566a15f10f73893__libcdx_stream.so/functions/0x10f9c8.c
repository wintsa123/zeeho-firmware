// 功能：功能未能确认；可见对 strdup、strlen 的调用。
// rea decompile_all
// name: ParseCookie
// address: 0x10f9c8
// body: available
// range: 0x10f9c8-0x10fc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ParseCookie(char *cookie,char **name_value)

{
  uint uVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char **name_value_local;
  char *cookie_local;
  char *val;
  char *key;
  char *equalPos_1;
  char *attr_1;
  char *end_1;
  char *equalPos;
  char *attr;
  char *end;
  cdx_uint32 len;
  char *copy;
  int ret;
  cdx_uint32 offset;
  
  *name_value = (char *)0x0;
  __s = strdup(cookie);
  if (__s == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "ParseCookie",0x108);
    }
    ret = -1;
  }
  else {
    sVar3 = strlen(__s);
    uVar1 = (uint)sVar3;
    ret = 0;
    pcVar4 = strchr(__s,0x3b);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
    }
    pcVar5 = TrimChar(__s);
    if (pcVar4 == (char *)0x0) {
      offset = uVar1;
    }
    else {
      offset = ((int)pcVar4 - (int)__s) + 1;
    }
    pcVar4 = strchr(pcVar5,0x3d);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = strdup(pcVar5);
      *name_value = pcVar4;
      do {
        do {
          if (uVar1 <= offset) goto LAB_0010fc2c;
          pcVar4 = strchr(__s + offset,0x3b);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
          pcVar5 = TrimChar(__s + offset);
          if (pcVar4 == (char *)0x0) {
            offset = uVar1;
          }
          else {
            offset = ((int)pcVar4 - (int)__s) + 1;
          }
          pcVar4 = strchr(pcVar5,0x3d);
        } while (pcVar4 == (char *)0x0);
        *pcVar4 = '\0';
        pcVar5 = TrimChar(pcVar5);
        pcVar4 = TrimChar(pcVar4 + 1);
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: key=%s value=%s\n",_pthread_key_create,"awplayer","ParseCookie",
                 0x143,pcVar5,pcVar4);
        }
        iVar2 = strcasecmp("path",pcVar5);
      } while (iVar2 != 0);
      sVar3 = strlen(pcVar4);
      ret = (int)sVar3;
    }
LAB_0010fc2c:
    free(__s);
  }
  return ret;
}

