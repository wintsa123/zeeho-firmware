// 功能：功能未能确认；可见对 fgets_unlocked、strchr 的调用。
// rea decompile_all
// name: getmntent_r
// address: 0x1c3968
// body: available
// range: 0x1c3968-0x1c3ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * getmntent_r(FILE *param_1,undefined8 *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *local_408;
  char acStack_400 [1024];
  
  do {
    pcVar3 = fgets_unlocked(param_3,param_4,param_1);
    if (pcVar3 == (char *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar3 = strchr(param_3,10);
    if (pcVar3 == (char *)0x0) {
      do {
        pcVar3 = fgets_unlocked(acStack_400,0x400,param_1);
        if (pcVar3 == (char *)0x0) break;
        pcVar3 = strchr(acStack_400,10);
      } while (pcVar3 == (char *)0x0);
    }
    else {
      if (param_3 != pcVar3) {
        do {
          if (pcVar3[-1] != ' ' && pcVar3[-1] != '\t') goto LAB_001c39ec;
          pcVar3 = pcVar3 + -1;
        } while (param_3 != pcVar3);
        pcVar3 = param_3;
      }
LAB_001c39ec:
      *pcVar3 = '\0';
    }
    sVar4 = strspn(param_3," \t");
    local_408 = param_3 + sVar4;
    if (param_3[sVar4] != '#' && param_3[sVar4] != '\0') {
      pcVar3 = strsep(&local_408," \t");
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      else {
        pcVar3 = (char *)FUN_001c37d0();
      }
      pcVar1 = local_408;
      *param_2 = pcVar3;
      if (local_408 != (char *)0x0) {
        sVar4 = strspn(local_408," \t");
        local_408 = pcVar1 + sVar4;
      }
      pcVar3 = strsep(&local_408," \t");
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      else {
        pcVar3 = (char *)FUN_001c37d0();
      }
      pcVar1 = local_408;
      param_2[1] = pcVar3;
      if (local_408 != (char *)0x0) {
        sVar4 = strspn(local_408," \t");
        local_408 = pcVar1 + sVar4;
      }
      pcVar3 = strsep(&local_408," \t");
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      else {
        pcVar3 = (char *)FUN_001c37d0();
      }
      pcVar1 = local_408;
      param_2[2] = pcVar3;
      if (local_408 != (char *)0x0) {
        sVar4 = strspn(local_408," \t");
        local_408 = pcVar1 + sVar4;
      }
      pcVar3 = strsep(&local_408," \t");
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      else {
        pcVar3 = (char *)FUN_001c37d0();
      }
      param_2[3] = pcVar3;
      if ((local_408 == (char *)0x0) ||
         (iVar2 = sscanf(local_408," %d %d ",(int *)(param_2 + 4),(int *)((long)param_2 + 0x24)),
         iVar2 == 0)) {
        *(undefined4 *)(param_2 + 4) = 0;
      }
      else if (iVar2 != 1) {
        return param_2;
      }
      *(undefined4 *)((long)param_2 + 0x24) = 0;
      return param_2;
    }
  } while( true );
}

