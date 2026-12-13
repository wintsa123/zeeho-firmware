// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004097ec
// address: 0x4097ec
// body: available
// range: 0x4097ec-0x4098cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004097ec(long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  char acStack_18 [24];
  
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 8);
    iVar2 = FUN_00412030(*(undefined8 *)(param_1 + 0xe0),uVar1);
    if (-1 < iVar2) {
      FUN_0041654c(param_1,3,"CRED-REMOVED %d",uVar1);
      plVar3 = (long *)**(long **)(param_1 + 0xe0);
      while (plVar3 != (long *)0x0) {
        if (plVar3[0x80] == param_2) {
          FUN_004161dc(2,"Remove network id %d since it used the removed credential",
                       *(undefined4 *)(plVar3 + 2));
          snprintf(acStack_18,0x14,"%d",*(int *)(plVar3 + 2));
          plVar3 = (long *)*plVar3;
          FUN_00409680(param_1,acStack_18);
        }
        else {
          plVar3 = (long *)*plVar3;
        }
      }
      return 0;
    }
  }
  FUN_004161dc(2,"CTRL_IFACE: Could not find cred");
  return 0xffffffff;
}

