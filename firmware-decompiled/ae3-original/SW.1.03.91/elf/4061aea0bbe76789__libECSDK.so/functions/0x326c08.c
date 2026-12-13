// 功能：功能未能确认；函数体调用了 FUN_00332af0、FUN_00325930。
// rea decompile_all
// name: FUN_00326c08
// address: 0x326c08
// body: available
// range: 0x326c08-0x326d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00326c08(long *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  long local_8;
  
  iVar5 = 1;
  auVar7 = FUN_00332af0();
  uVar4 = auVar7._8_8_;
  uVar2 = auVar7._0_8_;
  if (((param_1 != (long *)0x0) && (iVar5 = 1, *param_1 == 0xbab1e)) &&
     (iVar5 = 8, (char)param_1[0x30] == '\0')) {
    plVar6 = (long *)param_1[1];
    iVar5 = 0;
    while (plVar6 != (long *)0x0) {
      iVar1 = FUN_00325930(param_1,uVar2,uVar4,plVar6);
      plVar6 = (long *)*plVar6;
      if (iVar1 != 0) {
        iVar5 = iVar1;
      }
    }
    do {
      lVar3 = FUN_00328578(uVar2,uVar4,param_1[0x16],&local_8);
      param_1[0x16] = lVar3;
      if (local_8 == 0) break;
      FUN_00324360(uVar2,uVar4,param_1 + 0x16,*(undefined8 *)(local_8 + 0x30));
    } while (local_8 != 0);
    *param_2 = *(undefined4 *)((long)param_1 + 0x1c);
    if (0 < iVar5) {
      return iVar5;
    }
    FUN_00325028(param_1);
  }
  return iVar5;
}

