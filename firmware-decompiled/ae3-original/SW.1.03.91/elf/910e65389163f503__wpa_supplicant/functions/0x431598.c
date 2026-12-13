// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x187 处的操作。
// rea decompile_all
// name: FUN_00431598
// address: 0x431598
// body: available
// range: 0x431598-0x431683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00431598(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  if ((*(int *)(*param_1 + 0x110) == 0) && (*(long *)(*param_1 + 0xb8) != 0)) {
    if (*(int *)((long)param_1 + 0xdd4) == 0) {
      FUN_004a6840();
      FUN_0042adb0(param_1);
      if (param_2 == 0) {
        param_2 = 0xe10;
      }
      FUN_0041bce8(&LAB_00427c1c,param_1,0);
      lVar3 = *(long *)(*param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x187) = 0;
      if (lVar3 != 0) {
        FUN_00439bac();
      }
      uVar1 = param_2 * 1000;
      iVar2 = FUN_0042efac(param_1,uVar1);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(uint *)(param_1 + 0x7f) < uVar1) {
        *(uint *)(param_1 + 0x187) = uVar1;
        FUN_0041bba8(param_2,0,&LAB_00427c1c,param_1,0);
        return 0;
      }
      return 0;
    }
    FUN_004161dc(2,"P2P: Cannot start P2P listen, it is offloaded");
  }
  return -1;
}

