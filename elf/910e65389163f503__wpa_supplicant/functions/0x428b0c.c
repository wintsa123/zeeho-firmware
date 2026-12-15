// 功能：功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00428b0c
// address: 0x428b0c
// body: available
// range: 0x428b0c-0x428cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428bc0 to 0x410970 FUN_00410970 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x428ca4 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428b0c(long *param_1,long param_2,undefined1 *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  if (param_2 == 0) {
    return;
  }
  uVar4 = 0;
  lVar6 = *(long *)(param_2 + 0x3b0);
  uVar7 = *(ulong *)(param_2 + 0x3b8);
  while( true ) {
    if ((lVar6 == 0) || (uVar7 <= uVar4)) {
      if ((*(int *)(param_2 + 0x338) == 3) ||
         (iVar2 = memcmp((void *)(param_2 + 0x28),param_3,6), iVar2 != 0)) {
        return;
      }
      FUN_004161dc(2,"P2P: Remove persistent group %d due to invitation result",
                   *(undefined4 *)(param_2 + 0x10));
      FUN_0041294c(param_1,param_2);
      FUN_00410970(param_1[0x1c],*(undefined4 *)(param_2 + 0x10));
      return;
    }
    lVar5 = uVar4 * 0xc;
    iVar2 = memcmp((void *)(lVar6 + lVar5),param_3,6);
    if (iVar2 == 0) break;
    uVar4 = uVar4 + 1;
  }
  pcVar1 = "";
  if (param_4 != 0) {
    pcVar1 = " due to invitation result";
  }
  lVar3 = *(long *)(*param_1 + 0xc0);
  FUN_004161dc(2,
               "P2P: Remove peer %02x:%02x:%02x:%02x:%02x:%02x from persistent group %d client list%s"
               ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
               *(undefined4 *)(param_2 + 0x10),pcVar1);
  memmove((void *)(*(long *)(param_2 + 0x3b0) + lVar5),
          (void *)(*(long *)(param_2 + 0x3b0) + lVar5 + 0xc),
          (*(long *)(param_2 + 0x3b8) - uVar4) * 0xc - 0xc);
  lVar6 = *(long *)(lVar3 + 0xe0);
  *(long *)(param_2 + 0x3b8) = *(long *)(param_2 + 0x3b8) + -1;
  if (*(int *)(lVar6 + 0x9c) == 0) {
    return;
  }
  iVar2 = FUN_0041cfb0(*(undefined8 *)(lVar3 + 0xd0));
  if (iVar2 == 0) {
    return;
  }
  FUN_004161dc(2,"P2P: Failed to update configuration");
  return;
}

