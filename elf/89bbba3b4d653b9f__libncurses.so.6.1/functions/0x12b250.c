// 功能：功能未能确认。
// rea decompile_all
// name: _nc_name_match
// address: 0x12b250
// body: available
// range: 0x12b250-0x12b2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool _nc_name_match(char *param_1,long param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  
  bVar2 = false;
  if (param_1 != (char *)0x0) {
LAB_0012b2c4:
    if (*param_1 == '\0') {
      bVar2 = false;
    }
    else {
      lVar5 = 0;
      do {
        cVar1 = *(char *)(param_2 + lVar5);
        pcVar4 = param_1 + lVar5;
        pcVar6 = param_1 + lVar5;
        if (cVar1 == '\0') break;
        lVar5 = lVar5 + 1;
      } while (cVar1 == *pcVar6);
      bVar3 = true;
      for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
        for (pcVar6 = param_3; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
          if (*pcVar6 == *pcVar4) {
            if ((bVar3 != false) && (cVar1 == '\0')) {
              return bVar3;
            }
            param_1 = pcVar4 + 1;
            goto LAB_0012b2c4;
          }
        }
        bVar3 = false;
      }
      bVar2 = false;
      if (bVar3 != false) {
        bVar2 = cVar1 == '\0';
      }
    }
  }
  return bVar2;
}

