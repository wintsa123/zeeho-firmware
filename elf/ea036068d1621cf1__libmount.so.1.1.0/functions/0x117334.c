// 功能：功能未能确认；可见对 mnt_table_get_nents、mnt_table_get_intro_comment 的调用。
// rea decompile_all
// name: FUN_00117334
// address: 0x117334
// body: available
// range: 0x117334-0x1174fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x117458 to 0x10c8b0 mnt_table_append_intro_comment (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1174c8 to 0x10c860 mnt_fs_set_comment (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1174e4 to 0x10c060 mnt_fs_append_comment (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00117334(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  char cVar1;
  FILE *param0;
  bool bVar2;
  int iVar3;
  __pid_t param2;
  char *pcVar4;
  size_t sVar5;
  undefined8 uVar6;
  char *pcVar7;
  
  iVar3 = mnt_table_get_nents();
  if (iVar3 == 0) {
    pcVar4 = (char *)mnt_table_get_intro_comment(param_1);
    if (pcVar4 == (char *)0x0) {
      pcVar7 = (char *)0x0;
      sVar5 = 0;
    }
    else {
      sVar5 = strlen(pcVar4);
      pcVar7 = pcVar4 + (sVar5 - 1);
      if (sVar5 == 0) {
        pcVar7 = (char *)0x0;
      }
    }
    if ((sVar5 == 0 || pcVar7 == (char *)0x0) || (*pcVar7 != '\n')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
      if (pcVar4 != pcVar7) {
        do {
          pcVar7 = pcVar7 + -1;
          cVar1 = *pcVar7;
          if (pcVar7 < pcVar4) break;
        } while (cVar1 == ' ' || cVar1 == '\t');
        bVar2 = cVar1 != '\n';
      }
    }
  }
  else {
    bVar2 = false;
  }
  param0 = _stderr;
  if ((DAT_00154eac >> 5 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    if (bVar2) {
      pcVar4 = "intro";
    }
    else {
      pcVar4 = "fs";
      if (param_4 != 0) {
        pcVar4 = "trailing";
      }
    }
    FUN_0011726c(param_1,"appending %s comment",pcVar4);
  }
  if (bVar2) {
    mnt_table_append_intro_comment(param_1,param_3);
    return;
  }
  if (param_4 == 0) {
    mnt_fs_append_comment(param_2,param_3);
    return;
  }
  uVar6 = mnt_fs_get_comment(param_2);
  iVar3 = mnt_table_set_trailing_comment(param_1,uVar6);
  if ((iVar3 == 0) && (iVar3 = mnt_table_append_trailing_comment(param_1,param_3), iVar3 == 0)) {
    mnt_fs_set_comment(param_2,0);
    return;
  }
  return;
}

