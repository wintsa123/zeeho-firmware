// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_002fc864
// address: 0x2fc864
// body: available
// range: 0x2fc864-0x2fc9c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fc864(long *param_1,long *param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_002fb3c8();
  if (*(int *)((long)param_2 + 0xc) != 0) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_2 + 0xc);
    FUN_00325184(param_1,param_3 + *(int *)((long)param_2 + 0xc));
    if ((int)param_1[1] == (int)param_2[1]) {
      piVar2 = operator_new(0x10);
      uVar7 = (ulong)param_3;
      *piVar2 = param_3;
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar2[3] = 0;
      param_1[4] = (long)piVar2;
      uVar3 = (long)param_3 * 0x30 + 8;
      if (0x2aaaaaaaaaaaaaa < uVar7) {
        uVar3 = 0xffffffffffffffff;
      }
      puVar4 = operator_new__(uVar3);
      *puVar4 = uVar7;
      lVar6 = 0;
      puVar5 = puVar4 + 1;
      while (lVar6 = lVar6 + 1, -1 < (long)(uVar7 - lVar6)) {
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined4 *)((long)puVar5 + 0xc) = 0;
        *(undefined4 *)(puVar5 + 2) = 0;
        puVar5[3] = 0;
        *(undefined4 *)(puVar5 + 4) = 0;
        puVar5[5] = 0;
        puVar5 = puVar5 + 6;
      }
      lVar1 = param_1[1];
      *(ulong **)(param_1[4] + 8) = puVar4 + 1;
      for (lVar6 = 0; (int)lVar6 < (int)lVar1; lVar6 = lVar6 + 1) {
        *(undefined8 *)(*param_1 + lVar6 * 8) = *(undefined8 *)(*param_2 + lVar6 * 8);
      }
      param_1[5] = (long)param_2;
      return;
    }
    *(undefined4 *)((long)param_1 + 0xc) = 0;
  }
  *(short *)(param_1 + 2) = (short)param_2[2];
  FUN_002fb57c(param_1,param_3 + *(int *)((long)param_2 + 0xc));
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
  FUN_003250ac(param_1,(short)param_1[2]);
  for (lVar6 = 0; (int)lVar6 < (int)param_2[1]; lVar6 = lVar6 + 1) {
    if (*(long *)(*param_2 + lVar6 * 8) != 0) {
      FUN_002fc724(param_1);
    }
  }
  return;
}

