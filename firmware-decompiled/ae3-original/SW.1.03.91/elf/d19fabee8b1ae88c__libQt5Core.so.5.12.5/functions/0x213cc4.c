// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00213cc4
// address: 0x213cc4
// body: available
// range: 0x213cc4-0x213de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00213cc4(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x38);
  if (*(long *)(lVar4 + 0x48) == 0) {
    lVar3 = (**(code **)(param_1 + 0x40))
                      (*(undefined8 *)(param_1 + 0x50),1 << (ulong)(*(uint *)(lVar4 + 0x38) & 0x1f),
                       1);
    *(long *)(lVar4 + 0x48) = lVar3;
    if (lVar3 == 0) {
      return 1;
    }
  }
  if (*(int *)(lVar4 + 0x3c) == 0) {
    *(undefined8 *)(lVar4 + 0x40) = 0;
    *(int *)(lVar4 + 0x3c) = 1 << (ulong)(*(uint *)(lVar4 + 0x38) & 0x1f);
  }
  uVar2 = *(uint *)(lVar4 + 0x3c);
  if (param_3 < uVar2) {
    uVar2 = uVar2 - *(uint *)(lVar4 + 0x44);
    uVar1 = param_3;
    if (uVar2 < param_3) {
      uVar1 = uVar2;
    }
    memcpy((void *)((long)*(void **)(lVar4 + 0x48) + (ulong)*(uint *)(lVar4 + 0x44)),
           (void *)(param_2 - (ulong)param_3),(ulong)uVar1);
    param_3 = param_3 - uVar1;
    if (param_3 == 0) {
      uVar2 = uVar1 + *(int *)(lVar4 + 0x44);
      *(uint *)(lVar4 + 0x44) = uVar2;
      if (uVar2 == *(uint *)(lVar4 + 0x3c)) {
        *(undefined4 *)(lVar4 + 0x44) = 0;
      }
      if (*(uint *)(lVar4 + 0x40) < *(uint *)(lVar4 + 0x3c)) {
        *(uint *)(lVar4 + 0x40) = *(uint *)(lVar4 + 0x40) + uVar1;
        return 0;
      }
      return 0;
    }
    memcpy(*(void **)(lVar4 + 0x48),(void *)(param_2 - (ulong)param_3),(ulong)param_3);
    *(uint *)(lVar4 + 0x44) = param_3;
  }
  else {
    memcpy(*(void **)(lVar4 + 0x48),(void *)(param_2 - (ulong)uVar2),(ulong)uVar2);
    *(undefined4 *)(lVar4 + 0x44) = 0;
  }
  *(undefined4 *)(lVar4 + 0x40) = *(undefined4 *)(lVar4 + 0x3c);
  return 0;
}

