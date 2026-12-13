// 功能：功能未能确认；可见对 strcmp、atoi 的调用。
// rea decompile_all
// name: FUN_00409680
// address: 0x409680
// body: available
// range: 0x409680-0x4097eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00409680(long param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  
  iVar2 = strcmp(param_2,"all");
  if (iVar2 == 0) {
    FUN_004161dc(2,"CTRL_IFACE: REMOVE_NETWORK all");
    if (*(int *)(param_1 + 0x27c) != 0) {
      FUN_004a6840(param_1);
    }
    FUN_0045b4dc(*(undefined8 *)(param_1 + 600));
    if (*(long *)(param_1 + 0x118) != 0) {
      *(undefined4 *)(param_1 + 0xad8) = 0;
      FUN_004220e0(*(undefined8 *)(param_1 + 0x250),0);
      FUN_0045a114(*(undefined8 *)(param_1 + 600),0,0);
      if (3 < *(uint *)(param_1 + 0x268)) {
        *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
      }
      FUN_0049a8c8(param_1,3);
    }
    plVar4 = (long *)**(long **)(param_1 + 0xe0);
    while (plVar4 != (long *)0x0) {
      uVar1 = *(undefined4 *)(plVar4 + 2);
      lVar5 = *plVar4;
      if (plVar4 == (long *)*(long *)(param_1 + 0x120)) {
        *(undefined8 *)(param_1 + 0x120) = 0;
      }
      FUN_0041294c(param_1);
      FUN_00410970(*(undefined8 *)(param_1 + 0xe0),uVar1);
      plVar4 = (long *)lVar5;
    }
  }
  else {
    iVar2 = atoi(param_2);
    FUN_004161dc(2,"CTRL_IFACE: REMOVE_NETWORK id=%d",iVar2);
    iVar3 = FUN_0049ab34(param_1,iVar2);
    if (iVar3 == -1) {
      FUN_004161dc(2,"CTRL_IFACE: Could not find network id=%d",iVar2);
      return 0xffffffff;
    }
    if (iVar3 == -2) {
      FUN_004161dc(2,"CTRL_IFACE: Not able to remove the network id=%d",iVar2);
      return 0xffffffff;
    }
  }
  return 0;
}

