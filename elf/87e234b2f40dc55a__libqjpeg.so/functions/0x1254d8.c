// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_001254d8
// address: 0x1254d8
// body: available
// range: 0x1254d8-0x12567f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001254d8(long *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (*(int *)((long)param_1 + 0x24) == 0xca) {
    *(undefined4 *)(param_1 + 0xb) = 1;
    FUN_00122030();
    if ((int)param_1[0x28] == 0) {
      if (*(int *)((long)param_1 + 0x13c) == 0) {
        FUN_0011f13c(param_1);
      }
      else {
        FUN_0012e928(param_1);
      }
    }
    else {
      FUN_0011a3bc(param_1);
    }
    FUN_0011b9c0(param_1,1);
    (**(code **)(param_1[1] + 0x30))(param_1);
    (**(code **)(param_1[0x4b] + 0x10))(param_1);
    lVar6 = param_1[2];
    if (lVar6 != 0) {
      if (*(int *)((long)param_1 + 0x13c) == 0) {
        if (*(int *)(param_1[0x4b] + 0x20) == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = (int)param_1[7];
        }
      }
      else {
        iVar2 = (int)param_1[7] * 3 + 2;
      }
      uVar3 = *(uint *)(param_1 + 0x35);
      *(undefined8 *)(lVar6 + 8) = 0;
      *(ulong *)(lVar6 + 0x10) = (ulong)uVar3 * (long)iVar2;
      *(undefined8 *)(lVar6 + 0x18) = 0x100000000;
    }
    *(undefined4 *)((long)param_1 + 0x24) = 0xd1;
  }
  if (*(int *)((long)param_1 + 0x24) == 0xd1) {
    while( true ) {
      if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
        (**(code **)param_1[2])(param_1);
      }
      uVar3 = (**(code **)param_1[0x4b])(param_1);
      if (uVar3 == 0) goto LAB_00125678;
      if (uVar3 == 2) break;
      lVar6 = param_1[2];
      if ((lVar6 != 0) && ((uVar3 & 0xfffffffd) == 1)) {
        lVar1 = *(long *)(lVar6 + 8) + 1;
        *(long *)(lVar6 + 8) = lVar1;
        if (*(long *)(lVar6 + 0x10) <= lVar1) {
          *(ulong *)(lVar6 + 0x10) = (ulong)*(uint *)(param_1 + 0x35) + *(long *)(lVar6 + 0x10);
        }
      }
    }
    *(undefined4 *)((long)param_1 + 0x24) = 0xd2;
  }
  iVar2 = *(int *)((long)param_1 + 0x24);
  if ((iVar2 == 0xd2 || iVar2 == 0xcf) && ((int)param_1[0xb] != 0)) {
    uVar4 = *(undefined8 *)(param_1[0x49] + 0x20);
  }
  else {
    puVar5 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar5 + 5) = 0x15;
    *(int *)((long)puVar5 + 0x2c) = iVar2;
    (*(code *)*puVar5)(param_1);
LAB_00125678:
    uVar4 = 0;
  }
  return uVar4;
}

