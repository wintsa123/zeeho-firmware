// 功能：功能未能确认；可见将 0x36 写入 puVar3 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0010b4b4
// address: 0x10b4b4
// body: available
// range: 0x10b4b4-0x10b713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b4b4(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  long extraout_x10;
  long extraout_x10_00;
  undefined2 *puVar7;
  undefined2 *extraout_x11;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  
  lVar12 = param_1[0xd];
  lVar9 = param_1[0x45];
  for (lVar11 = 0; (int)lVar11 < *(int *)((long)param_1 + 0x5c); lVar11 = lVar11 + 1) {
    uVar1 = *(uint *)(lVar12 + lVar11 * 0x60 + 0x10);
    lVar8 = (long)(int)uVar1;
    if ((3 < uVar1) || (param_1[lVar8 + 0xe] == 0)) {
      puVar3 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar3 + 5) = 0x36;
      *(uint *)((long)puVar3 + 0x2c) = uVar1;
      (*(code *)*puVar3)(param_1);
    }
    iVar2 = (int)param_1[0x27];
    lVar10 = param_1[lVar8 + 0xe];
    if (iVar2 == 1) {
      lVar8 = lVar9 + lVar8 * 8;
      if (*(long *)(lVar8 + 0x28) == 0) {
        uVar4 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined8 *)(lVar8 + 0x28) = uVar4;
      }
      lVar6 = *(long *)(lVar8 + 0x28);
      puVar7 = &DAT_0012f1c0;
      lVar8 = 0;
      do {
        iVar2 = FUN_0010b3dc((long)(int)(uint)*(ushort *)(lVar10 + lVar8) *
                             (long)(int)*(short *)(lVar8 + (long)puVar7) + 0x400U >> 0xb & 0xffff,
                             lVar6 + lVar8 * 2);
        if ((iVar2 == 0) && (*(long *)(lVar9 + 0x20) == extraout_x8_00)) {
          *(undefined8 *)(lVar9 + 0x20) = extraout_x9_00;
        }
        lVar8 = lVar8 + 2;
        lVar6 = extraout_x10_00;
        puVar7 = extraout_x11;
      } while (lVar8 != 0x80);
    }
    else if (iVar2 == 0) {
      lVar8 = lVar9 + lVar8 * 8;
      if (*(long *)(lVar8 + 0x28) == 0) {
        uVar4 = (**(code **)param_1[1])(param_1,1,0x400);
        *(undefined8 *)(lVar8 + 0x28) = uVar4;
      }
      lVar6 = *(long *)(lVar8 + 0x28);
      lVar8 = 0;
      do {
        iVar2 = FUN_0010b3dc((*(ushort *)(lVar10 + lVar8 * 2) & 0x1fff) << 3,lVar6 + lVar8 * 4);
        if ((iVar2 == 0) && (*(long *)(lVar9 + 0x20) == extraout_x8)) {
          *(undefined8 *)(lVar9 + 0x20) = extraout_x9;
        }
        lVar8 = lVar8 + 1;
        lVar6 = extraout_x10;
      } while (lVar8 != 0x40);
    }
    else if (iVar2 == 2) {
      lVar8 = lVar9 + lVar8 * 8;
      if (*(long *)(lVar8 + 0x68) == 0) {
        uVar4 = (**(code **)param_1[1])(param_1,1,0x100);
        *(undefined8 *)(lVar8 + 0x68) = uVar4;
      }
      lVar6 = *(long *)(lVar8 + 0x68);
      lVar8 = 0;
      do {
        dVar13 = (double)(&DAT_0012f240)[lVar8];
        lVar5 = 0;
        do {
          *(float *)(lVar6 + lVar5 * 4) =
               (float)(1.0 / ((double)*(ushort *)(lVar10 + lVar5 * 2) * dVar13 *
                              (double)(&DAT_0012f240)[lVar5] * 8.0));
          lVar5 = lVar5 + 1;
        } while (lVar5 != 8);
        lVar8 = lVar8 + 1;
        lVar10 = lVar10 + 0x10;
        lVar6 = lVar6 + 0x20;
      } while (lVar8 != 8);
    }
    else {
      puVar3 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar3 + 5) = 0x31;
      (*(code *)*puVar3)(param_1);
    }
  }
  return;
}

