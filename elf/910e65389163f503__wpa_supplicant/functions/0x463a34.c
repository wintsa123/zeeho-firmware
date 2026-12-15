// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_004636cc。
// rea decompile_all
// name: FUN_00463a34
// address: 0x463a34
// body: available
// range: 0x463a34-0x463b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x463b28 to 0x462634 FUN_00462634 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463a34(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  
  FUN_004161dc(2,"Restarting all CSA-related BSSes");
  if (*(int *)(param_2 + 0x18) == 0) {
    cVar7 = '\0';
  }
  else {
    cVar7 = (char)((*(int *)(param_2 + 0x18) + -0x143c) / 5) + '$';
  }
  iVar2 = *(int *)(param_2 + 0x1c);
  if (iVar2 == 0) {
    cVar8 = '\0';
  }
  else {
    cVar8 = (char)((iVar2 + -0x143c) / 5) + '$';
  }
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 != 0x28) {
    if (iVar3 < 0x29) {
      if ((iVar3 == 0) || (iVar3 == 0x14)) goto LAB_00463ab0;
    }
    else {
      if (iVar3 == 0x50) {
        uVar6 = 3;
        if (iVar2 == 0) {
          uVar6 = 1;
        }
        goto LAB_00463adc;
      }
      if (iVar3 == 0xa0) {
        uVar6 = 2;
        goto LAB_00463adc;
      }
    }
    FUN_004161dc(4,"Unknown CSA bandwidth: %d");
  }
LAB_00463ab0:
  uVar6 = 0;
LAB_00463adc:
  uVar1 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(param_2 + 4);
  lVar5 = *(long *)(param_1 + 0x18);
  *(char *)(lVar5 + 0x25) = (char)uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  *(undefined1 *)(lVar5 + 0x14c) = uVar6;
  *(char *)(lVar5 + 0x14d) = cVar7;
  *(char *)(lVar5 + 0x14e) = cVar8;
  *(undefined4 *)(lVar5 + 300) = *(undefined4 *)(param_2 + 0xc);
  uVar4 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(lVar5 + 0x130) = uVar1;
  *(undefined4 *)(lVar5 + 0x144) = uVar4;
  FUN_004636cc(param_1);
  FUN_00462634(param_1);
  return;
}

