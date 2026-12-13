// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_00115a3c
// address: 0x115a3c
// body: available
// range: 0x115a3c-0x115bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115a3c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  
  iVar8 = (int)param_1[0x2e];
  if (iVar8 == 1) {
    lVar5 = param_1[0x2f];
    uVar1 = *(uint *)(lVar5 + 0x20);
    *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(lVar5 + 0x1c);
    *(uint *)((long)param_1 + 0x19c) = uVar1;
    *(undefined4 *)(lVar5 + 0x48) = 1;
    uVar2 = *(uint *)(lVar5 + 0xc);
    *(undefined8 *)(lVar5 + 0x38) = 0x100000001;
    *(undefined8 *)(lVar5 + 0x40) = 0x800000001;
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar1 / uVar2;
    }
    uVar1 = uVar1 - uVar3 * uVar2;
    if (uVar1 == 0) {
      uVar1 = uVar2;
    }
    *(uint *)(lVar5 + 0x4c) = uVar1;
    param_1[0x34] = 1;
  }
  else {
    if (3 < iVar8 - 1U) {
      puVar7 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar7 + 5) = 0x1b;
      *(int *)((long)puVar7 + 0x2c) = iVar8;
      *(undefined4 *)(puVar7 + 6) = 4;
      (*(code *)*puVar7)();
    }
    uVar4 = FUN_0012b7b4((int)param_1[10],(long)(*(int *)((long)param_1 + 0x15c) << 3));
    *(undefined4 *)(param_1 + 0x33) = uVar4;
    uVar4 = FUN_0012b7b4(*(undefined4 *)((long)param_1 + 0x54),(long)((int)param_1[0x2c] << 3));
    *(undefined4 *)((long)param_1 + 0x19c) = uVar4;
    *(undefined4 *)(param_1 + 0x34) = 0;
    for (lVar5 = 0; (int)lVar5 < (int)param_1[0x2e]; lVar5 = lVar5 + 1) {
      lVar6 = param_1[lVar5 + 0x2f];
      uVar1 = *(uint *)(lVar6 + 8);
      uVar2 = *(uint *)(lVar6 + 0xc);
      *(uint *)(lVar6 + 0x38) = uVar1;
      *(uint *)(lVar6 + 0x3c) = uVar2;
      iVar8 = uVar1 * uVar2;
      *(int *)(lVar6 + 0x40) = iVar8;
      *(uint *)(lVar6 + 0x44) = uVar1 << 3;
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = *(uint *)(lVar6 + 0x1c) / uVar1;
      }
      uVar3 = *(uint *)(lVar6 + 0x1c) - uVar3 * uVar1;
      if (uVar3 == 0) {
        uVar3 = uVar1;
      }
      *(uint *)(lVar6 + 0x48) = uVar3;
      uVar1 = 0;
      if (uVar2 != 0) {
        uVar1 = *(uint *)(lVar6 + 0x20) / uVar2;
      }
      uVar1 = *(uint *)(lVar6 + 0x20) - uVar1 * uVar2;
      if (uVar1 == 0) {
        uVar1 = uVar2;
      }
      *(uint *)(lVar6 + 0x4c) = uVar1;
      if (10 < iVar8 + (int)param_1[0x34]) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 0xe;
        (*(code *)*puVar7)(param_1);
      }
      for (; 0 < iVar8; iVar8 = iVar8 + -1) {
        lVar6 = param_1[0x34];
        *(int *)(param_1 + 0x34) = (int)lVar6 + 1;
        *(int *)((long)param_1 + (long)(int)lVar6 * 4 + 0x1a4) = (int)lVar5;
      }
    }
  }
  if (0 < (int)param_1[0x28]) {
    lVar5 = (ulong)*(uint *)(param_1 + 0x33) * (long)(int)param_1[0x28];
    if (0xfffe < lVar5) {
      lVar5 = 0xffff;
    }
    *(int *)((long)param_1 + 0x13c) = (int)lVar5;
  }
  return;
}

