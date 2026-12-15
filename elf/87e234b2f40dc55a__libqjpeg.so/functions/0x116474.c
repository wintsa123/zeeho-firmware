// 功能：功能未能确认；可见将 0x15 写入 puVar5 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00116474
// address: 0x116474
// body: available
// range: 0x116474-0x116563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116474(long *param_1,uint param_2,long param_3,int param_4,int param_5)

{
  int iVar1;
  long lVar2;
  undefined2 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  
  iVar1 = *(int *)((long)param_1 + 0x24);
  if (iVar1 != 100) {
    puVar5 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar5 + 5) = 0x15;
    *(int *)((long)puVar5 + 0x2c) = iVar1;
    (*(code *)*puVar5)();
  }
  if (3 < param_2) {
    puVar5 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar5 + 5) = 0x20;
    *(uint *)((long)puVar5 + 0x2c) = param_2;
    (*(code *)*puVar5)(param_1);
  }
  if (param_1[(long)(int)param_2 + 0xe] == 0) {
    lVar4 = FUN_001162d4(param_1);
    param_1[(long)(int)param_2 + 0xe] = lVar4;
  }
  lVar6 = param_1[(long)(int)param_2 + 0xe];
  lVar4 = 0;
  do {
    lVar2 = (long)((ulong)*(uint *)(param_3 + lVar4 * 4) * (long)param_4 + 0x32) / 100;
    if (lVar2 < 0x100 || param_5 == 0) {
      if (0x7fff < lVar2) {
        lVar2 = 0x7fff;
      }
      if (lVar2 < 1) {
        lVar2 = 1;
      }
      uVar3 = (undefined2)lVar2;
    }
    else {
      uVar3 = 0xff;
    }
    *(undefined2 *)(lVar6 + lVar4 * 2) = uVar3;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x40);
  *(undefined4 *)(lVar6 + 0x80) = 0;
  return;
}

