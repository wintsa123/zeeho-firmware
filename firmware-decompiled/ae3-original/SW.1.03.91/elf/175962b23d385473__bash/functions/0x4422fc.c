// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: dequote_string
// address: 0x4422fc
// body: available
// range: 0x4422fc-0x442463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * dequote_string(char *param_1)

{
  char *pcVar1;
  mbstate_t mVar2;
  int iVar3;
  size_t sVar4;
  char *__dest;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  mbstate_t unaff_x24;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar4 = strlen(param_1);
  __dest = (char *)xmalloc(sVar4 + 1);
  if (*param_1 == '\x7f') {
    if (param_1[1] == '\0') {
      *__dest = '\0';
      return __dest;
    }
  }
  else if ((*param_1 == '\x01') && (param_1[1] == '\0')) {
    __dest[0] = '\x01';
    __dest[1] = '\0';
    return __dest;
  }
  pcVar5 = strchr(param_1,1);
  if (pcVar5 == (char *)0x0) {
    __dest = strcpy(__dest,param_1);
  }
  else {
    pcVar5 = param_1;
    pcVar8 = __dest;
    while ((*pcVar5 != '\0' &&
           ((*pcVar5 != '\x01' || (pcVar1 = pcVar5 + 1, pcVar5 = pcVar5 + 1, *pcVar1 != '\0'))))) {
      if (locale_mb_cur_max < 2) {
        *pcVar8 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar8 = pcVar8 + 1;
      }
      else {
        iVar3 = FUN_0043db6c();
        mVar2 = local_8;
        if (iVar3 == 0) {
          uVar6 = mbrlen(pcVar5,(size_t)(param_1 + (sVar4 - (long)pcVar5)),&local_8);
          unaff_x24 = mVar2;
        }
        else {
          uVar6 = 1;
        }
        if (uVar6 < 0xfffffffffffffffe) {
          if (uVar6 == 0) {
            uVar6 = 1;
          }
        }
        else {
          uVar6 = 1;
          local_8 = unaff_x24;
        }
        for (uVar7 = 0; uVar6 != uVar7; uVar7 = uVar7 + 1) {
          pcVar8[uVar7] = pcVar5[uVar7];
        }
        pcVar5 = pcVar5 + uVar6;
        pcVar8 = pcVar8 + uVar6;
      }
    }
    *pcVar8 = '\0';
  }
  return __dest;
}

