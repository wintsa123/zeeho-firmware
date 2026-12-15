// 功能：功能未能确认；可见将 0x71 写入 puVar2 偏移 0x2a 处的操作。
// rea decompile_all
// name: FUN_0011a3bc
// address: 0x11a3bc
// body: available
// range: 0x11a3bc-0x11a47f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a3bc(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  
  puVar2 = (undefined8 *)(*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x158);
  *(undefined8 **)(param_1 + 0x268) = puVar2;
  *puVar2 = FUN_00119634;
  puVar4 = puVar2 + 10;
  do {
    *puVar4 = 0;
    puVar1 = puVar4 + 1;
    puVar4[0x10] = 0;
    puVar4 = puVar1;
  } while (puVar2 + 0x1a != puVar1);
  *(undefined1 *)(puVar2 + 0x2a) = 0x71;
  if (*(int *)(param_1 + 0x13c) != 0) {
    lVar3 = (*(code *)**(undefined8 **)(param_1 + 8))
                      (param_1,1,
                       -(ulong)((*(uint *)(param_1 + 0x38) & 0x3ffffff) >> 0x19) &
                       0xfffffffc00000000 | (ulong)(*(uint *)(param_1 + 0x38) << 6) << 2);
    *(long *)(param_1 + 0xc0) = lVar3;
    for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x38); iVar6 = iVar6 + 1) {
      lVar5 = 0;
      do {
        *(undefined4 *)(lVar3 + lVar5) = 0xffffffff;
        lVar5 = lVar5 + 4;
      } while (lVar5 != 0x100);
      lVar3 = lVar3 + 0x100;
    }
  }
  return;
}

