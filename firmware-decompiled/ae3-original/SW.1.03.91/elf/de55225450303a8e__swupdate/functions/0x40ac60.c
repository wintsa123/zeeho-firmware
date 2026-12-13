// 功能：功能未能确认；可见对 fopen64、fscanf 的调用。
// rea decompile_all
// name: FUN_0040ac60
// address: 0x40ac60
// body: available
// range: 0x40ac60-0x40ae2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ac60(char *param_1)

{
  char *__src;
  int iVar1;
  FILE *__stream;
  undefined8 uVar2;
  size_t sVar3;
  char *local_810;
  char *local_808;
  char acStack_800 [2048];
  
  if (param_1 == (char *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 == '\0') {
    memset(param_1,0,0x100);
    memset(param_1 + 0x100,0,0x100);
    __stream = fopen64("/etc/hwrevision","r");
    if (__stream != (FILE *)0x0) {
      iVar1 = fscanf(__stream,"%ms %ms",&local_810,&local_808);
      fclose(__stream);
      if (iVar1 == 2) {
        sVar3 = strlen(local_810);
        __src = local_808;
        if (sVar3 < 0x100) {
          sVar3 = strlen(local_808);
          if (sVar3 < 0x100) {
            strncpy(param_1,local_810,0x100);
            strncpy(param_1 + 0x100,__src,0x100);
            free(local_810);
            free(local_808);
            goto LAB_0040ae20;
          }
        }
        if (0 < DAT_004374f8) {
          if (DAT_004374f8 < 4) {
            strcpy(acStack_800,"ERROR : Board name or revision too long");
          }
          else {
            snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Board name or revision too long",
                     "core/util.c","get_hw_revision",0x110);
          }
          FUN_0040a164(4,0,1,acStack_800);
        }
      }
      else {
        if (4 < DAT_004374f8) {
          snprintf(acStack_800,0x800,"[%s] : Cannot find Board Revision","get_hw_revision");
          FUN_0040a164(2,0,5,acStack_800);
        }
        if (iVar1 == 1) {
          free(local_810);
        }
      }
    }
    uVar2 = 0xffffffff;
  }
  else {
LAB_0040ae20:
    uVar2 = 0;
  }
  return uVar2;
}

