// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe24 处的操作。
// rea decompile_all
// name: FUN_0044cccc
// address: 0x44cccc
// body: available
// range: 0x44cccc-0x44cdd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44cd90 to 0x4a66a8 FUN_004a66a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044cccc(long param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  
  iVar3 = *(int *)(param_1 + 0x428) + 1;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  *(int *)(param_1 + 0x428) = iVar3;
  *(undefined8 *)(param_1 + 0xe24) = 0;
  if (((param_3 != 0) && (lVar2 = FUN_004135a4(), lVar2 != 0)) &&
     (iVar3 = *(int *)(lVar2 + 0x68), 0 < iVar3)) {
    *(undefined4 *)(param_1 + 0xe28) = 1;
    *(int *)(param_1 + 0xe2c) = iVar3;
  }
  if (*(long *)(param_1 + 0x118) != 0) {
    *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) | 0x20;
    FUN_0049a8c8(param_1,3);
  }
  for (plVar4 = (long *)**(long **)(param_1 + 0xe0); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4
      ) {
    uVar1 = *(uint *)(plVar4 + 0x68);
    *(undefined4 *)((long)plVar4 + 0x344) = 0;
    if ((uVar1 != 2) &&
       (*(uint *)(plVar4 + 0x68) = (uint)((long *)param_2 != plVar4),
       uVar1 != ((long *)param_2 != plVar4))) {
      if ((long *)param_2 != plVar4) {
        *(undefined4 *)((long)plVar4 + 0x344) = 1;
      }
      FUN_00412908(param_1,plVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x10c) = 1;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x440) = 0;
  FUN_004a6840(param_1);
  FUN_004a66a8(param_1,0,0);
  return;
}

