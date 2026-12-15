// 功能：功能未能确认；可见对 strlen、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_004450b4
// address: 0x4450b4
// body: available
// range: 0x4450b4-0x4451a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4450d0 to 0x408bb4 FUN_00408bb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004450b4(char *param_1)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  size_t sVar4;
  undefined1 *puVar5;
  char *pcVar6;
  
  if ((DAT_004be484 >> 6 & 1) != 0) {
    FUN_00408bb4();
    return;
  }
  sVar4 = strlen(param_1);
  puVar5 = (undefined1 *)FUN_00408b4c(sVar4 * 4 + 3);
  pcVar6 = puVar5 + 1;
  uVar2 = DAT_004be484 & 0x8000;
  *puVar5 = 0x27;
  do {
    cVar3 = *param_1;
    if (cVar3 == '\0') {
      pcVar6[0] = '\'';
      pcVar6[1] = '\0';
      return;
    }
    if (cVar3 == '\'') {
      builtin_strncpy(pcVar6,"\'\\\'\'",4);
LAB_00445140:
      pcVar6 = pcVar6 + 4;
    }
    else {
      if (uVar2 != 0) {
        if (cVar3 == '!') {
          builtin_strncpy(pcVar6,"\'\\!\'",4);
        }
        else {
          if (cVar3 == '\n') {
            pcVar6[0] = '\\';
            pcVar6[1] = 'n';
            pcVar6 = pcVar6 + 2;
            goto LAB_00445144;
          }
          bVar1 = cVar3 - 9;
          if ((bVar1 != 0x17 && 3 < bVar1) && bVar1 != 4) goto LAB_00445198;
          pcVar6[0] = '\'';
          pcVar6[1] = '\\';
          pcVar6[2] = cVar3;
          pcVar6[3] = '\'';
        }
        goto LAB_00445140;
      }
LAB_00445198:
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    }
LAB_00445144:
    param_1 = param_1 + 1;
  } while( true );
}

