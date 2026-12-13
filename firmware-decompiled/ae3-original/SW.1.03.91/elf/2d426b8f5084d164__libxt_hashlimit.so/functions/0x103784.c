// 功能：功能未能确认；可见对 xtables_option_parse、xtables_param_act 的调用。
// rea decompile_all
// name: FUN_00103784
// address: 0x103784
// body: available
// range: 0x103784-0x1038ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103868 to 0x101a00 <EXTERNAL>::xtables_param_act (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103784(undefined8 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar6 = param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 0:
    if (*(char *)((long)param_1 + 0x24) != '\0') {
      *(uint *)(lVar6 + 0x10) = *(uint *)(lVar6 + 0x10) | 0x10;
    }
    cVar1 = FUN_001026b0(*param_1,lVar6 + 0x14,param_1[0xc],1);
    if (cVar1 == '\0') {
      iVar3 = FUN_001027bc(*param_1,lVar6 + 0x14,param_1[0xc],1);
      if (iVar3 != 0) {
        return;
      }
      uVar5 = *param_1;
      pcVar4 = "--hashlimit-upto";
LAB_00103850:
      xtables_param_act(7,"hashlimit",pcVar4,uVar5);
      return;
    }
    goto LAB_0010381c;
  case 1:
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      *(uint *)(lVar6 + 0x10) = *(uint *)(lVar6 + 0x10) | 0x10;
    }
    cVar1 = FUN_001026b0(*param_1,lVar6 + 0x14,param_1[0xc],1);
    if (cVar1 == '\0') {
      iVar3 = FUN_001027bc(*param_1,lVar6 + 0x14,param_1[0xc],1);
      if (iVar3 != 0) {
        return;
      }
      pcVar4 = "--hashlimit-above";
      uVar5 = *param_1;
      goto LAB_00103850;
    }
LAB_0010381c:
    *(uint *)(lVar6 + 0x10) = *(uint *)(lVar6 + 0x10) | 0x20;
    break;
  case 3:
    iVar3 = FUN_0010291c(lVar6 + 0x10,*param_1);
    if (iVar3 < 0) {
      pcVar4 = "--hashlimit-mode";
      uVar5 = *param_1;
      goto LAB_00103850;
    }
    break;
  case 4:
    *(undefined1 *)(lVar6 + 0x2c) = *(undefined1 *)(param_1 + 9);
    break;
  case 5:
    *(undefined1 *)(lVar6 + 0x2d) = *(undefined1 *)(param_1 + 9);
    break;
  case 7:
    uVar2 = FUN_00103524(*param_1,1);
    *(undefined4 *)(lVar6 + 0x18) = uVar2;
  }
  return;
}

