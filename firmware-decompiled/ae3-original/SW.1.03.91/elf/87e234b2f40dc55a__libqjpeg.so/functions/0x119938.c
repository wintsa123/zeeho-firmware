// 功能：功能未能确认；可见将 0x19 写入 puVar4 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00119938
// address: 0x119938
// body: available
// range: 0x119938-0x119a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119938(long *param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = param_1[0x4d];
  iVar3 = (**(code **)(param_1[0x4c] + 0x10))();
  if (iVar3 == 0) {
    puVar4 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar4 + 5) = 0x19;
    (*(code *)*puVar4)(param_1);
  }
  for (lVar7 = 0; (int)lVar7 < (int)param_1[0x37]; lVar7 = lVar7 + 1) {
    lVar5 = param_1[lVar7 + 0x38];
    if ((*(int *)((long)param_1 + 0x13c) == 0) ||
       ((*(int *)((long)param_1 + 0x214) == 0 && (*(int *)((long)param_1 + 0x21c) == 0)))) {
      puVar4 = *(undefined8 **)(lVar6 + ((long)*(int *)(lVar5 + 0x14) + 10) * 8);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      lVar1 = lVar6 + lVar7 * 4;
      *(undefined4 *)(lVar1 + 0x2c) = 0;
      *(undefined4 *)(lVar1 + 0x3c) = 0;
    }
    if ((*(int *)((long)param_1 + 0x13c) == 0) || (*(int *)((long)param_1 + 0x214) != 0)) {
      memset(*(void **)(lVar6 + ((long)*(int *)(lVar5 + 0x18) + 0x1a) * 8),0,0x100);
    }
  }
  *(undefined4 *)(lVar6 + 0x28) = 0xfffffff0;
  uVar2 = *(undefined4 *)((long)param_1 + 0x174);
  *(undefined8 *)(lVar6 + 0x18) = 0;
  *(undefined8 *)(lVar6 + 0x20) = 0;
  *(undefined4 *)(lVar6 + 0x4c) = uVar2;
  return;
}

