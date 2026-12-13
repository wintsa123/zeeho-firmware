// 功能：功能未能确认；可见将 2 写入 lVar5 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00115cf0
// address: 0x115cf0
// body: available
// range: 0x115cf0-0x115ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115cf0(long *param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar5 = param_1[0x3e];
  iVar1 = *(int *)(lVar5 + 0x20);
  if (iVar1 == 1) {
    FUN_00115bf8();
    FUN_00115a3c(param_1);
    if (((*(int *)((long)param_1 + 0x1cc) == 0) && (*(int *)((long)param_1 + 0x1d4) != 0)) &&
       (*(int *)((long)param_1 + 0x124) == 0)) {
      *(undefined4 *)(lVar5 + 0x20) = 2;
      *(int *)(lVar5 + 0x24) = *(int *)(lVar5 + 0x24) + 1;
      goto LAB_00115e78;
    }
    (**(code **)param_1[0x46])(param_1,1);
    (**(code **)param_1[0x41])(param_1,2);
  }
  else {
    if (iVar1 == 0) {
      FUN_00115bf8();
      FUN_00115a3c(param_1);
      if ((int)param_1[0x24] == 0) {
        (**(code **)param_1[0x43])(param_1);
        (**(code **)param_1[0x44])(param_1);
        (**(code **)param_1[0x40])(param_1,0);
      }
      (**(code **)param_1[0x45])(param_1);
      (**(code **)param_1[0x46])(param_1,(int)param_1[0x25]);
      uVar3 = 3;
      if (*(int *)(lVar5 + 0x28) < 2) {
        uVar3 = 0;
      }
      (**(code **)param_1[0x41])(param_1,uVar3);
      (**(code **)param_1[0x3f])(param_1,0);
      *(uint *)(lVar5 + 0x18) = (uint)((int)param_1[0x25] == 0);
      goto LAB_00115de4;
    }
    if (iVar1 != 2) {
      puVar4 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar4 + 5) = 0x31;
      (*(code *)*puVar4)();
      goto LAB_00115de4;
    }
LAB_00115e78:
    if ((int)param_1[0x25] == 0) {
      FUN_00115bf8(param_1);
      FUN_00115a3c(param_1);
    }
    (**(code **)param_1[0x46])(param_1,0);
    (**(code **)param_1[0x41])(param_1,2);
    if (*(int *)(lVar5 + 0x2c) == 0) {
      (**(code **)(param_1[0x42] + 8))(param_1);
    }
    (**(code **)(param_1[0x42] + 0x10))(param_1);
  }
  *(undefined4 *)(lVar5 + 0x18) = 0;
LAB_00115de4:
  iVar1 = *(int *)(lVar5 + 0x28);
  *(uint *)(lVar5 + 0x1c) = (uint)(iVar1 + -1 == *(int *)(lVar5 + 0x24));
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    *(int *)(lVar2 + 0x18) = *(int *)(lVar5 + 0x24);
    *(int *)(lVar2 + 0x1c) = iVar1;
  }
  return;
}

