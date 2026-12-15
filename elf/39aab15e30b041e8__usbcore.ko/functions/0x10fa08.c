// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_0010fa08
// address: 0x10fa08
// body: available
// range: 0x10fa08-0x10fad3 inclusive
// range: 0x10fad8-0x10fb0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010fa08(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  
  _mcount();
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0xffffffed;
  }
  lVar2 = *(long *)(param_1 + 0x370);
  if ((lVar2 != 0) && (*(byte *)(lVar2 + 4) != 0)) {
    plVar1 = (long *)(lVar2 + 0x98);
    bVar4 = 0;
    do {
      lVar3 = *plVar1;
      plVar1 = plVar1 + 1;
      if ((*(byte *)(lVar3 + 0x1a8) & 7) == 0) {
        if (0 < *(int *)(lVar3 + 0x1a0)) {
          return 0xfffffff0;
        }
        bVar4 = bVar4 | *(byte *)(lVar3 + 0x28) >> 3 & 1;
        if ((*(uint *)(param_1 + 0x4bc) >> 1 & 1) != 0) {
          if (*(long *)(*(long *)(lVar3 + 0xc0) + -0x38) == 0) {
            return 0xffffffa1;
          }
          if ((*(byte *)(lVar3 + 0x28) >> 3 & 1) != 0) {
            return 0xffffffa1;
          }
        }
      }
    } while (plVar1 != (long *)(lVar2 + ((ulong)(*(byte *)(lVar2 + 4) - 1) + 0x14) * 8));
    if (bVar4 != 0) {
      if ((*(byte *)(param_1 + 0x144) & 1) == 0) {
        return 0xffffffa1;
      }
      bVar4 = 1;
      if ((*(long *)(param_1 + 0x38) == *(long *)(*(long *)(param_1 + 0x40) + 0x60)) &&
         ((*(byte *)(*(long *)(param_1 + 0x40) + 0x129) >> 2 & 1) != 0)) {
        return 0xffffffa1;
      }
      goto LAB_0010fab8;
    }
  }
  bVar4 = 0;
LAB_0010fab8:
  *(byte *)(param_1 + 0x4d8) = *(byte *)(param_1 + 0x4d8) & 0xfe | bVar4;
  return 0;
}

