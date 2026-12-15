// 功能：功能未能确认；通过 param_1 + 0x4e80 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0010d21c
// address: 0x10d21c
// body: available
// range: 0x10d21c-0x10d2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d2e0 to 0x108be8 FUN_00108be8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010d21c(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint __c;
  ulong param4;
  
  uVar2 = FUN_001076f8();
  uVar3 = FUN_00108b68(param_1,uVar2);
  iVar1 = (**(code **)(param_1 + 0x4e80))(param_1);
  param4 = *(ulong *)(param_1 + 0x6ee8);
  *(long *)(param_1 + 0x71d8) = *(long *)(param_1 + 0x71d8) + (long)iVar1;
  if (param4 < uVar3) {
    if ((((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) &&
       (1 < *(int *)(param_1 + 0x7068))) {
      fprintf(_stderr,"Note: broken frame %li, filling up with %lu zeroes, from %lu\n",
              *(long *)(param_1 + 0x4ec0),uVar3 - param4,param4);
    }
    __c = 0;
    if ((*(uint *)(param_1 + 0x6f00) & 0xf) != 0) {
      __c = (uint)**(byte **)(param_1 + 0x25d0);
    }
    memset((void *)(*(long *)(param_1 + 0x6ed8) + *(long *)(param_1 + 0x6ee8)),__c,
           uVar3 - *(long *)(param_1 + 0x6ee8));
    *(ulong *)(param_1 + 0x6ee8) = uVar3;
    FUN_0010fa78(param_1,*(long *)(param_1 + 0x4ec0) + 1);
  }
  FUN_00108be8(param_1);
  return;
}

