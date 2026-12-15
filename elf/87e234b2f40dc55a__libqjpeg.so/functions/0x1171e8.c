// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001171e8
// address: 0x1171e8
// body: available
// range: 0x1171e8-0x1173f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001171e8(long *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  void *__src;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if (param_2 != 0) {
    puVar8 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar8 + 5) = 3;
    (*(code *)*puVar8)();
  }
  puVar8 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x70);
  param_1[0x40] = (long)puVar8;
  *puVar8 = FUN_00116d68;
  if (*(int *)(param_1[0x44] + 0x10) == 0) {
    lVar11 = param_1[0xd];
    puVar8[1] = FUN_00116e20;
    lVar4 = 0;
    while ((int)lVar4 < *(int *)((long)param_1 + 0x5c)) {
      lVar10 = 0;
      if ((long)*(int *)(lVar11 + 8) != 0) {
        lVar10 = (long)((ulong)*(uint *)(lVar11 + 0x1c) * 8 * (long)*(int *)((long)param_1 + 0x15c))
                 / (long)*(int *)(lVar11 + 8);
      }
      uVar7 = (**(code **)(param_1[1] + 0x10))(param_1,1,lVar10,(int)param_1[0x2c]);
      puVar8[lVar4 + 2] = uVar7;
      lVar4 = lVar4 + 1;
      lVar11 = lVar11 + 0x60;
    }
  }
  else {
    iVar1 = *(int *)((long)param_1 + 0x5c);
    uVar2 = *(uint *)(param_1 + 0x2c);
    puVar8[1] = FUN_00116fc4;
    uVar3 = iVar1 * 5 * uVar2;
    lVar4 = (**(code **)param_1[1])
                      (param_1,1,-(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
    lVar11 = param_1[0xd];
    uVar3 = uVar2 * 3;
    lVar9 = (long)(int)(uVar2 * 4);
    lVar4 = lVar4 + lVar9 * 8;
    lVar10 = 0;
    while( true ) {
      if (*(int *)((long)param_1 + 0x5c) <= (int)lVar10) break;
      lVar6 = 0;
      if ((long)*(int *)(lVar11 + 8) != 0) {
        lVar6 = (long)((ulong)*(uint *)(lVar11 + 0x1c) * 8 * (long)*(int *)((long)param_1 + 0x15c))
                / (long)*(int *)(lVar11 + 8);
      }
      __src = (void *)(**(code **)(param_1[1] + 0x10))(param_1,1,lVar6,(ulong)uVar3);
      pvVar5 = memcpy((void *)(lVar4 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 |
                                       (ulong)uVar2 << 3) + lVar9 * -8),__src,
                      -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
      for (lVar6 = 0; (int)lVar6 < (int)uVar2; lVar6 = lVar6 + 1) {
        *(undefined8 *)(lVar4 + lVar9 * -8 + lVar6 * 8) =
             *(undefined8 *)
              ((long)__src +
              lVar6 * 8 +
              (-(ulong)((uVar2 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 | (ulong)(uVar2 * 2) << 3
              ));
        *(undefined8 *)(lVar4 + lVar6 * 8) = *(undefined8 *)((long)__src + lVar6 * 8);
      }
      lVar11 = lVar11 + 0x60;
      lVar4 = lVar4 + (long)(int)(uVar2 * 5) * 8;
      puVar8[lVar10 + 2] = pvVar5;
      lVar10 = lVar10 + 1;
    }
  }
  return;
}

