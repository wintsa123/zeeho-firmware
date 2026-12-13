// 功能：功能未能确认；可见对 CarbitECSDK::ABuffer::ABuffer、_M_reallocate_map 的调用。
// rea decompile_all
// name: FUN_0020a34c
// address: 0x20a34c
// body: available
// range: 0x20a34c-0x20a34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020a34c(long param_1)

{
  ABuffer *this;
  undefined8 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  iVar3 = 0;
  iVar4 = 6;
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    iVar4 = 1;
  }
  do {
    this = operator_new(0x10);
    CarbitECSDK::ABuffer::ABuffer
              (this,(*(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x44) * 3) / 2);
    puVar1 = *(undefined8 **)(param_1 + 0x150);
    if (puVar1 == (undefined8 *)(*(long *)(param_1 + 0x160) + -8)) {
      lVar5 = *(long *)(param_1 + 0x168);
      if ((ulong)(*(long *)(param_1 + 0x128) - (lVar5 - *(long *)(param_1 + 0x120) >> 3)) < 2) {
        std::deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::_M_reallocate_map
                  ((deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *)
                   (param_1 + 0x120),1,false);
        lVar5 = *(long *)(param_1 + 0x168);
      }
      pvVar2 = operator_new(0x200);
      *(void **)(lVar5 + 8) = pvVar2;
      if (*(undefined8 **)(param_1 + 0x150) != (undefined8 *)0x0) {
        **(undefined8 **)(param_1 + 0x150) = this;
      }
      lVar5 = *(long *)(*(long *)(param_1 + 0x168) + 8);
      *(long *)(param_1 + 0x158) = lVar5;
      *(long *)(param_1 + 0x168) = *(long *)(param_1 + 0x168) + 8;
      *(long *)(param_1 + 0x160) = lVar5 + 0x200;
      *(long *)(param_1 + 0x150) = lVar5;
    }
    else {
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = this;
      }
      *(undefined8 **)(param_1 + 0x150) = puVar1 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar4 != iVar3);
  return 0;
}

