// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00108994
// address: 0x108994
// body: available
// range: 0x108994-0x108a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108994(long param_1,int param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(param_1 + 0x230);
  FUN_001083d4();
  FUN_00108360(0xff,param_1);
  FUN_00108360(param_2 + 0xd0,param_1);
  for (lVar5 = 0; (int)lVar5 < *(int *)(param_1 + 0x170); lVar5 = lVar5 + 1) {
    lVar3 = *(long *)(param_1 + lVar5 * 8 + 0x178);
    if ((*(int *)(param_1 + 0x158) == 0) ||
       ((*(int *)(param_1 + 0x1cc) == 0 && (*(int *)(param_1 + 0x1d4) == 0)))) {
      puVar2 = *(undefined8 **)(lVar4 + (long)*(int *)(lVar3 + 0x14) * 8 + 0x68);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      lVar1 = lVar4 + lVar5 * 4;
      *(undefined4 *)(lVar1 + 0x40) = 0;
      *(undefined4 *)(lVar1 + 0x50) = 0;
    }
    if ((*(int *)(param_1 + 0x158) == 0) || (*(int *)(param_1 + 0x1d0) != 0)) {
      memset(*(void **)(lVar4 + (long)*(int *)(lVar3 + 0x18) * 8 + 0xe8),0,0x100);
    }
  }
  *(undefined8 *)(lVar4 + 0x18) = 0;
  *(undefined8 *)(lVar4 + 0x20) = 0x10000;
  *(undefined8 *)(lVar4 + 0x28) = 0;
  *(undefined8 *)(lVar4 + 0x30) = 0;
  *(undefined8 *)(lVar4 + 0x38) = 0xffffffff0000000b;
  return;
}

