// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00122684
// address: 0x122684
// body: available
// range: 0x122684-0x12298f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122684(long *param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *__s;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  
  puVar8 = (undefined8 *)param_1[0x47];
  *puVar8 = FUN_00121d4c;
  puVar8[1] = FUN_00121f00;
  *(undefined4 *)(puVar8 + 2) = 0;
  *(undefined4 *)((long)puVar8 + 0x6c) = 0;
  FUN_00122430();
  __s = (void *)(**(code **)param_1[1])(param_1,1,0x580);
  param_1[0x36] = (long)__s + 0x100;
  memset(__s,0,0x100);
  lVar5 = 0;
  do {
    *(char *)((long)__s + lVar5 + 0x100) = (char)lVar5;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x100);
  lVar5 = 0x80;
  do {
    *(undefined1 *)((long)__s + lVar5 + 0x180) = 0xff;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x200);
  memset((void *)((long)__s + 0x380),0,0x180);
  memcpy((void *)((long)__s + 0x500),(void *)param_1[0x36],0x80);
  if (((ulong)*(uint *)(param_1 + 0x11) * (long)(int)param_1[0x12] & 0xffffffff00000000) != 0) {
    puVar6 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar6 + 5) = 0x48;
    (*(code *)*puVar6)(param_1);
  }
  *(undefined4 *)(puVar8 + 0xe) = 0;
  uVar3 = FUN_00121f3c(param_1);
  *(undefined4 *)((long)puVar8 + 0x74) = uVar3;
  iVar4 = *(int *)((long)param_1 + 0x6c);
  puVar8[0xf] = 0;
  puVar8[0x10] = 0;
  if ((iVar4 == 0) || ((int)param_1[0xb] == 0)) {
    *(undefined8 *)((long)param_1 + 0x7c) = 0;
    *(undefined4 *)((long)param_1 + 0x84) = 0;
    if (iVar4 == 0) goto LAB_001227f8;
  }
  if (*(int *)((long)param_1 + 0x5c) != 0) {
    puVar6 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar6 + 5) = 0x30;
    (*(code *)*puVar6)(param_1);
  }
  if ((int)param_1[0x12] == 3) {
    if (param_1[0x14] == 0) {
      if (*(int *)((long)param_1 + 0x74) == 0) {
        *(undefined4 *)((long)param_1 + 0x7c) = 1;
      }
      else {
        *(undefined4 *)((long)param_1 + 0x84) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
  }
  else {
    *(undefined8 *)((long)param_1 + 0x7c) = 1;
    *(undefined4 *)((long)param_1 + 0x84) = 0;
    param_1[0x14] = 0;
  }
  if (*(int *)((long)param_1 + 0x7c) != 0) {
    FUN_0012a124(param_1);
    puVar8[0xf] = param_1[0x51];
  }
  if (param_1[0x10] != 0) {
    FUN_0012b610(param_1);
    puVar8[0x10] = param_1[0x51];
  }
LAB_001227f8:
  if (*(int *)((long)param_1 + 0x5c) == 0) {
    if (*(int *)((long)puVar8 + 0x74) == 0) {
      FUN_0011d308(param_1);
      FUN_001251d8(param_1);
    }
    else {
      FUN_00124630(param_1);
    }
    FUN_00124ba0(param_1,*(undefined4 *)((long)param_1 + 0x84));
  }
  FUN_0011d988(param_1);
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
  if (*(int *)(param_1[0x4b] + 0x20) == 0) {
    bVar2 = (int)param_1[0xb] != 0;
  }
  else {
    bVar2 = true;
  }
  FUN_0011b9c0(param_1,bVar2);
  if (*(int *)((long)param_1 + 0x5c) == 0) {
    FUN_0011fd4c(param_1,0);
  }
  (**(code **)(param_1[1] + 0x30))(param_1);
  (**(code **)(param_1[0x4b] + 0x10))(param_1);
  lVar7 = param_1[0x47];
  lVar5 = param_1[0x3c];
  *(undefined4 *)(lVar7 + 0x14) = 0;
  *(int *)(lVar7 + 0x18) = (int)lVar5 + -1;
  lVar5 = param_1[2];
  if (((lVar5 != 0) && ((int)param_1[0xb] == 0)) && (*(int *)(param_1[0x4b] + 0x20) != 0)) {
    iVar4 = (int)param_1[7];
    if (*(int *)((long)param_1 + 0x13c) != 0) {
      iVar4 = iVar4 * 3 + 2;
    }
    uVar1 = *(uint *)(param_1 + 0x35);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(undefined8 *)(lVar5 + 8) = 0;
    *(ulong *)(lVar5 + 0x10) = (ulong)uVar1 * (long)iVar4;
    *(uint *)(lVar5 + 0x1c) = (*(int *)((long)param_1 + 0x84) != 0) + 2;
    *(int *)(puVar8 + 0xe) = *(int *)(puVar8 + 0xe) + 1;
  }
  return;
}

