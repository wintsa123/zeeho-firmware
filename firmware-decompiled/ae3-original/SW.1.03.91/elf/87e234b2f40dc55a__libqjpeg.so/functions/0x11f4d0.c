// 功能：功能未能确认；可见将 0x24 写入 puVar6 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0011f4d0
// address: 0x11f4d0
// body: available
// range: 0x11f4d0-0x11f7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011f4d0(long *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = param_1[0x4b];
  if (*(int *)(lVar8 + 0x24) == 0) {
    iVar4 = (**(code **)(param_1[0x4c] + 8))();
    if (iVar4 == 1) {
      if (*(int *)(lVar8 + 0x28) == 0) {
        if (*(int *)(lVar8 + 0x20) == 0) {
          puVar6 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar6 + 5) = 0x24;
          (*(code *)*puVar6)(param_1);
        }
        FUN_0011f284(param_1);
        return 1;
      }
      if ((0xffdc < *(uint *)((long)param_1 + 0x34)) || (0xffdc < *(uint *)(param_1 + 6))) {
        puVar6 = (undefined8 *)*param_1;
        puVar6[5] = 0xffdc0000002a;
        (*(code *)*puVar6)(param_1);
      }
      lVar7 = param_1[0x25];
      if ((int)lVar7 != 8) {
        puVar6 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar6 + 5) = 0x10;
        *(int *)((long)puVar6 + 0x2c) = (int)lVar7;
        (*(code *)*puVar6)(param_1);
      }
      lVar7 = param_1[7];
      if (10 < (int)lVar7) {
        puVar6 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar6 + 5) = 0x1b;
        *(int *)((long)puVar6 + 0x2c) = (int)lVar7;
        *(undefined4 *)(puVar6 + 6) = 10;
        (*(code *)*puVar6)(param_1);
      }
      iVar4 = 0;
      param_1[0x33] = 0x100000001;
      lVar7 = param_1[0x26];
      while (iVar4 < (int)param_1[7]) {
        if ((3 < *(int *)(lVar7 + 8) - 1U) || (3 < *(int *)(lVar7 + 0xc) - 1U)) {
          puVar6 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar6 + 5) = 0x13;
          (*(code *)*puVar6)(param_1);
        }
        iVar4 = iVar4 + 1;
        iVar2 = *(int *)(lVar7 + 8);
        if (*(int *)(lVar7 + 8) < (int)param_1[0x33]) {
          iVar2 = (int)param_1[0x33];
        }
        *(int *)(param_1 + 0x33) = iVar2;
        iVar2 = *(int *)(lVar7 + 0xc);
        if (*(int *)(lVar7 + 0xc) < *(int *)((long)param_1 + 0x19c)) {
          iVar2 = *(int *)((long)param_1 + 0x19c);
        }
        *(int *)((long)param_1 + 0x19c) = iVar2;
        lVar7 = lVar7 + 0x60;
      }
      lVar7 = param_1[0x26];
      param_1[0x45] = (long)&DAT_00131068;
      *(undefined4 *)((long)param_1 + 0x224) = 8;
      *(undefined4 *)(param_1 + 0x46) = 0x3f;
      param_1[0x34] = 0x800000008;
      for (iVar4 = 0; iVar4 < (int)param_1[7]; iVar4 = iVar4 + 1) {
        *(undefined4 *)(lVar7 + 0x24) = 8;
        *(undefined4 *)(lVar7 + 0x28) = 8;
        uVar5 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 6) * (long)*(int *)(lVar7 + 8),
                             (long)((int)param_1[0x33] << 3));
        *(undefined4 *)(lVar7 + 0x1c) = uVar5;
        uVar5 = FUN_0012b7b4((ulong)*(uint *)((long)param_1 + 0x34) * (long)*(int *)(lVar7 + 0xc),
                             (long)(*(int *)((long)param_1 + 0x19c) << 3));
        *(undefined4 *)(lVar7 + 0x20) = uVar5;
        uVar3 = *(uint *)(param_1 + 6);
        lVar1 = param_1[0x47] + (long)iVar4 * 4;
        *(undefined4 *)(lVar1 + 0x1c) = 0;
        *(int *)(lVar1 + 0x44) = *(int *)(lVar7 + 0x1c) + -1;
        uVar5 = FUN_0012b7b4((ulong)uVar3 * (long)*(int *)(lVar7 + 8),(long)(int)param_1[0x33]);
        *(undefined4 *)(lVar7 + 0x2c) = uVar5;
        uVar5 = FUN_0012b7b4((ulong)*(uint *)((long)param_1 + 0x34) * (long)*(int *)(lVar7 + 0xc),
                             (long)*(int *)((long)param_1 + 0x19c));
        *(undefined4 *)(lVar7 + 0x30) = uVar5;
        *(undefined4 *)(lVar7 + 0x34) = 1;
        *(undefined8 *)(lVar7 + 0x50) = 0;
        lVar7 = lVar7 + 0x60;
      }
      uVar5 = FUN_0012b7b4(*(undefined4 *)((long)param_1 + 0x34),
                           (long)(*(int *)((long)param_1 + 0x19c) << 3));
      *(undefined4 *)(param_1 + 0x35) = uVar5;
      if (((int)param_1[0x37] < (int)param_1[7]) || (*(int *)((long)param_1 + 0x13c) != 0)) {
        *(undefined4 *)(param_1[0x4b] + 0x20) = 1;
      }
      else {
        *(undefined4 *)(param_1[0x4b] + 0x20) = 0;
      }
      *(undefined4 *)(lVar8 + 0x28) = 0;
      return 1;
    }
    if (iVar4 != 2) {
      return iVar4;
    }
    *(undefined4 *)(lVar8 + 0x24) = 1;
    if (*(int *)(lVar8 + 0x28) == 0) {
      if (*(int *)((long)param_1 + 0xac) < *(int *)((long)param_1 + 0xb4)) {
        *(int *)((long)param_1 + 0xb4) = *(int *)((long)param_1 + 0xac);
        return 2;
      }
    }
    else if (*(int *)(param_1[0x4c] + 0x1c) != 0) {
      puVar6 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar6 + 5) = 0x3d;
      (*(code *)*puVar6)(param_1);
      return 2;
    }
  }
  return 2;
}

