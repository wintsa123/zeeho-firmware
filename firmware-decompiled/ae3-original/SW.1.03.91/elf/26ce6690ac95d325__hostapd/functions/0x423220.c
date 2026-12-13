// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00423220
// address: 0x423220
// body: available
// range: 0x423220-0x42332f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423220(long param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long *__ptr;
  long local_10;
  long local_8;
  
  if (*(int *)(param_1 + 0x948) != 0) {
    FUN_00429244(&local_10);
    while ((__ptr = *(long **)(param_1 + 0x938), __ptr != (long *)(param_1 + 0x938) &&
           (__ptr != (long *)0x0))) {
      if (param_2 == 0) {
        uVar3 = (ulong)*(uint *)(*(long *)(param_1 + 0x18) + 0x7c);
        uVar2 = local_10 - __ptr[3];
        lVar1 = local_8 - __ptr[4];
        if (lVar1 < 0) {
          uVar2 = uVar2 - 1;
          lVar1 = lVar1 + 1000000;
        }
        if ((long)uVar2 <= (long)uVar3) {
          if (uVar3 != uVar2) {
            return;
          }
          if (lVar1 < 1) {
            return;
          }
        }
      }
      param_2 = 0;
      FUN_00427ff0(1,"%s: Expire STA tracking entry for %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined8 *)(**(long **)(param_1 + 0x40) + 0x10),(char)__ptr[2],
                   *(undefined1 *)((long)__ptr + 0x11),*(undefined1 *)((long)__ptr + 0x12),
                   *(undefined1 *)((long)__ptr + 0x13),*(undefined1 *)((long)__ptr + 0x14),
                   *(undefined1 *)((long)__ptr + 0x15));
      lVar1 = *__ptr;
      *(long *)(lVar1 + 8) = __ptr[1];
      *(long *)__ptr[1] = lVar1;
      *(int *)(param_1 + 0x948) = *(int *)(param_1 + 0x948) + -1;
      free(__ptr);
    }
  }
  return;
}

