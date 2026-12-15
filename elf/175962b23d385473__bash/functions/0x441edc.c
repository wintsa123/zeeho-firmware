// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: dequote_escapes
// address: 0x441edc
// body: available
// range: 0x441edc-0x442047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * dequote_escapes(char *param_1)

{
  char cVar1;
  mbstate_t mVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  char *__dest;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  mbstate_t unaff_x25;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  __dest = (char *)0x0;
  if (param_1 != (char *)0x0) {
    sVar5 = strlen(param_1);
    __dest = (char *)xmalloc(sVar5 + 1);
    pcVar6 = strchr(param_1,1);
    if (pcVar6 == (char *)0x0) {
      __dest = strcpy(__dest,param_1);
    }
    else {
      if (ifs_value == (char *)0x0) {
        bVar3 = false;
      }
      else {
        bVar3 = *ifs_value == '\0';
      }
      pcVar6 = param_1;
      pcVar9 = __dest;
      while ((*pcVar6 != '\0' &&
             ((*pcVar6 != '\x01' ||
              (((cVar1 = pcVar6[1], cVar1 != '\x7f' && cVar1 != '\x01' &&
                ((!bVar3 || (cVar1 != ' ')))) || (pcVar6 = pcVar6 + 1, cVar1 != '\0'))))))) {
        if (locale_mb_cur_max < 2) {
          *pcVar9 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        }
        else {
          iVar4 = FUN_0043db6c();
          mVar2 = local_8;
          if (iVar4 == 0) {
            uVar7 = mbrlen(pcVar6,(size_t)(param_1 + (sVar5 - (long)pcVar6)),&local_8);
            unaff_x25 = mVar2;
          }
          else {
            uVar7 = 1;
          }
          if (uVar7 < 0xfffffffffffffffe) {
            if (uVar7 == 0) {
              uVar7 = 1;
            }
          }
          else {
            uVar7 = 1;
            local_8 = unaff_x25;
          }
          for (uVar8 = 0; uVar7 != uVar8; uVar8 = uVar8 + 1) {
            pcVar9[uVar8] = pcVar6[uVar8];
          }
          pcVar6 = pcVar6 + uVar7;
          pcVar9 = pcVar9 + uVar7;
        }
      }
      *pcVar9 = '\0';
    }
  }
  return __dest;
}

