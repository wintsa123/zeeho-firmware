// 功能：功能未能确认；可见调用方 zip_unchange_all。
// rea decompile_all
// name: FUN_001096d4
// address: 0x1096d4
// body: available
// range: 0x1096d4-0x1097e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10975c to 0x109104 FUN_00109104 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001096d4(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  void *__ptr;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  
  uVar3 = 0;
  while( true ) {
    uVar1 = *param_1;
    if (uVar1 <= (uint)uVar3) break;
    pvVar5 = (void *)0x0;
    __ptr = *(void **)(*(long *)(param_1 + 4) + uVar3 * 8);
    while (__ptr != (void *)0x0) {
      pvVar4 = *(void **)((long)__ptr + 0x18);
      if (*(long *)((long)__ptr + 8) == -1) {
        if (pvVar5 == (void *)0x0) {
          *(void **)(*(long *)(param_1 + 4) + uVar3 * 8) = pvVar4;
        }
        else {
          *(void **)((long)pvVar5 + 0x18) = pvVar4;
        }
        pvVar4 = *(void **)((long)__ptr + 0x18);
        free(__ptr);
        *(long *)(param_1 + 2) = *(long *)(param_1 + 2) + -1;
      }
      else {
        *(long *)((long)__ptr + 0x10) = *(long *)((long)__ptr + 8);
        pvVar5 = __ptr;
      }
      __ptr = pvVar4;
    }
    uVar3 = (ulong)((uint)uVar3 + 1);
  }
  if (((double)uVar1 * 0.01 <= (double)*(ulong *)(param_1 + 2)) || (uVar1 < 0x101)) {
    return 1;
  }
  do {
    uVar1 = uVar1 >> 1;
    if ((double)uVar1 * 0.01 <= (double)*(ulong *)(param_1 + 2)) break;
  } while (0x100 < uVar1);
  uVar2 = FUN_00109104(param_1,uVar1,param_2);
  return uVar2;
}

