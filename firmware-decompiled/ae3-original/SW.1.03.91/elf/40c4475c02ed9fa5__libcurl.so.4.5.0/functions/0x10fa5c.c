// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010fa5c
// address: 0x10fa5c
// body: available
// range: 0x10fa5c-0x10fb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010fa5c(long param_1,long param_2,size_t param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar4 = param_3 + *(long *)(param_2 + 0x60);
  if (uVar4 < 0x19001) {
    lVar6 = *(long *)(param_2 + 0x58);
    if (*(ulong *)(param_1 + 0x1108) <= uVar4) {
      uVar5 = *(ulong *)(param_1 + 0x1108) << 1;
      lVar2 = *(long *)(param_1 + 0x1100);
      uVar4 = uVar4 * 3 >> 1;
      if (uVar5 < uVar4) {
        uVar5 = uVar4;
      }
      lVar3 = (*(code *)PTR_realloc_00161b28)(lVar2,uVar5);
      if (lVar3 == 0) {
        FUN_00113d60(param_1,"Failed to alloc memory for big header!");
        goto LAB_0010fa98;
      }
      *(long *)(param_1 + 0x1100) = lVar3;
      *(ulong *)(param_1 + 0x1108) = uVar5;
      *(long *)(param_2 + 0x58) = lVar3 + (lVar6 - lVar2);
    }
    memcpy(*(void **)(param_2 + 0x58),*(void **)(param_2 + 0x70),param_3);
    lVar6 = *(long *)(param_2 + 0x58);
    *(size_t *)(param_2 + 0x58) = lVar6 + param_3;
    *(size_t *)(param_2 + 0x60) = *(long *)(param_2 + 0x60) + param_3;
    *(undefined1 *)(lVar6 + param_3) = 0;
    uVar1 = 0;
  }
  else {
    FUN_00113d60(param_1,"Rejected %zu bytes header (max is %d)!",uVar4,0x19000);
LAB_0010fa98:
    uVar1 = 0x1b;
  }
  return uVar1;
}

