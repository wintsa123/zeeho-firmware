// 功能：功能未能确认；可见将 0x21 写入 puVar4 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00115f04
// address: 0x115f04
// body: available
// range: 0x115f04-0x11624b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115f04(long *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  
  puVar3 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x38);
  param_1[0x3e] = (long)puVar3;
  *puVar3 = FUN_00115cf0;
  puVar3[1] = FUN_00115970;
  *(undefined4 *)((long)puVar3 + 0x1c) = 0;
  puVar3[2] = FUN_001159ac;
  if (param_2 == 0) {
    FUN_00115ee4(param_1);
  }
  if ((((*(int *)((long)param_1 + 0x54) == 0) || ((int)param_1[10] == 0)) ||
      (*(int *)((long)param_1 + 0x5c) < 1)) || ((int)param_1[7] < 1)) {
    puVar4 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar4 + 5) = 0x21;
    (*(code *)*puVar4)(param_1);
  }
  if ((0xffdc < *(uint *)((long)param_1 + 0x54)) || (0xffdc < *(uint *)(param_1 + 10))) {
    puVar4 = (undefined8 *)*param_1;
    puVar4[5] = 0xffdc0000002a;
    (*(code *)*puVar4)(param_1);
  }
  if (((ulong)*(uint *)(param_1 + 6) * (long)(int)param_1[7] & 0xffffffff00000000) != 0) {
    puVar4 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar4 + 5) = 0x48;
    (*(code *)*puVar4)(param_1);
  }
  lVar5 = param_1[0xb];
  if ((int)lVar5 != 8) {
    puVar4 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar4 + 5) = 0x10;
    *(int *)((long)puVar4 + 0x2c) = (int)lVar5;
    (*(code *)*puVar4)(param_1);
  }
  iVar6 = *(int *)((long)param_1 + 0x5c);
  if (10 < iVar6) {
    puVar4 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar4 + 5) = 0x1b;
    *(int *)((long)puVar4 + 0x2c) = iVar6;
    *(undefined4 *)(puVar4 + 6) = 10;
    (*(code *)*puVar4)(param_1);
  }
  iVar6 = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0x100000001;
  lVar5 = param_1[0xd];
  while (iVar6 < *(int *)((long)param_1 + 0x5c)) {
    if ((3 < *(int *)(lVar5 + 8) - 1U) || (3 < *(int *)(lVar5 + 0xc) - 1U)) {
      puVar4 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar4 + 5) = 0x13;
      (*(code *)*puVar4)(param_1);
    }
    iVar6 = iVar6 + 1;
    iVar1 = *(int *)(lVar5 + 8);
    if (*(int *)(lVar5 + 8) < *(int *)((long)param_1 + 0x15c)) {
      iVar1 = *(int *)((long)param_1 + 0x15c);
    }
    *(int *)((long)param_1 + 0x15c) = iVar1;
    iVar1 = *(int *)(lVar5 + 0xc);
    if (*(int *)(lVar5 + 0xc) < (int)param_1[0x2c]) {
      iVar1 = (int)param_1[0x2c];
    }
    *(int *)(param_1 + 0x2c) = iVar1;
    lVar5 = lVar5 + 0x60;
  }
  lVar5 = param_1[0xd];
  for (iVar6 = 0; iVar6 < *(int *)((long)param_1 + 0x5c); iVar6 = iVar6 + 1) {
    *(int *)(lVar5 + 4) = iVar6;
    *(undefined4 *)(lVar5 + 0x24) = 8;
    *(undefined4 *)(lVar5 + 0x28) = 8;
    uVar2 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 10) * (long)*(int *)(lVar5 + 8),
                         (long)(*(int *)((long)param_1 + 0x15c) << 3));
    *(undefined4 *)(lVar5 + 0x1c) = uVar2;
    uVar2 = FUN_0012b7b4((ulong)*(uint *)((long)param_1 + 0x54) * (long)*(int *)(lVar5 + 0xc),
                         (long)((int)param_1[0x2c] << 3));
    *(undefined4 *)(lVar5 + 0x20) = uVar2;
    uVar2 = FUN_0012b7b4((ulong)*(uint *)(param_1 + 10) * (long)*(int *)(lVar5 + 8),
                         (long)*(int *)((long)param_1 + 0x15c));
    *(undefined4 *)(lVar5 + 0x2c) = uVar2;
    uVar2 = FUN_0012b7b4((ulong)*(uint *)((long)param_1 + 0x54) * (long)*(int *)(lVar5 + 0xc),
                         (long)(int)param_1[0x2c]);
    *(undefined4 *)(lVar5 + 0x30) = uVar2;
    *(undefined4 *)(lVar5 + 0x34) = 1;
    lVar5 = lVar5 + 0x60;
  }
  uVar2 = FUN_0012b7b4(*(undefined4 *)((long)param_1 + 0x54),(long)((int)param_1[0x2c] << 3));
  *(undefined4 *)((long)param_1 + 0x16c) = uVar2;
  if (param_1[0x23] == 0) {
    *(undefined4 *)(param_1 + 0x22) = 1;
    *(undefined4 *)(param_1 + 0x2b) = 0;
  }
  else {
    FUN_0011559c(param_1);
  }
  if (((int)param_1[0x2b] == 0) || (*(int *)((long)param_1 + 0x124) != 0)) {
    if (param_2 == 0) goto LAB_00116244;
    if ((int)param_1[0x25] != 0) goto LAB_001160ec;
    uVar2 = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x25) = 1;
    if (param_2 == 0) {
LAB_00116244:
      *(undefined4 *)(puVar3 + 4) = 0;
      goto LAB_001160f4;
    }
LAB_001160ec:
    uVar2 = 1;
  }
  *(undefined4 *)(puVar3 + 4) = uVar2;
LAB_001160f4:
  iVar6 = (int)param_1[0x22] << 1;
  if ((int)param_1[0x25] == 0) {
    iVar6 = (int)param_1[0x22];
  }
  *(undefined4 *)((long)puVar3 + 0x24) = 0;
  *(int *)(puVar3 + 5) = iVar6;
  *(undefined4 *)((long)puVar3 + 0x2c) = 0;
  puVar3[6] = "libjpeg-turbo version 2.0.0 (build )";
  return;
}

