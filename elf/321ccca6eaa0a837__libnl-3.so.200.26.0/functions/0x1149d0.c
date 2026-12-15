// 功能：功能未能确认；可见对 strtoul、strcspn 的调用。
// rea decompile_all
// name: nl_str2msec
// address: 0x1149d0
// body: available
// range: 0x1149d0-0x114b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nl_str2msec(char *param_1,long *param_2)

{
  char cVar1;
  char *__s1;
  int iVar2;
  ulong uVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  size_t __n;
  char *local_8;
  
  lVar6 = 0;
  do {
    uVar3 = strtoul(param_1,&local_8,0);
    __s1 = local_8;
    if (local_8 == param_1) {
      return 0xfffffff9;
    }
    cVar1 = *local_8;
    if (cVar1 != '\0') {
      sVar4 = strcspn(local_8," \t");
      __n = (size_t)(int)sVar4;
      if ((int)sVar4 != 0) {
        iVar2 = strncasecmp(__s1,"sec",__n);
        if (iVar2 == 0) {
          lVar5 = 1000;
        }
        else {
          iVar2 = strncasecmp(__s1,"min",__n);
          if (iVar2 == 0) {
            lVar5 = 60000;
          }
          else {
            iVar2 = strncasecmp(__s1,"hour",__n);
            if (iVar2 == 0) {
              lVar5 = 3600000;
            }
            else {
              iVar2 = strncasecmp(__s1,"day",__n);
              if (iVar2 != 0) {
                return 0xfffffff9;
              }
              lVar5 = 86400000;
            }
          }
        }
        uVar3 = uVar3 * lVar5;
      }
      param_1 = __s1 + __n;
    }
    lVar6 = lVar6 + uVar3;
  } while ((*param_1 != '\0') && (cVar1 != '\0'));
  *param_2 = lVar6;
  return 0;
}

