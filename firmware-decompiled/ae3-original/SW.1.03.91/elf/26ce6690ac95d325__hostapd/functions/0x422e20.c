// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00422e20
// address: 0x422e20
// body: available
// range: 0x422e20-0x42321f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * FUN_00422e20(long *param_1,long param_2,long *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined2 *puVar6;
  void *pvVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined2 *puVar12;
  
  lVar11 = *(long *)(param_1[2] + 0x610);
  if (lVar11 == 0) {
    lVar11 = 0x300;
  }
  else {
    lVar11 = *(long *)(lVar11 + 8) + 0x300;
  }
  if (*(int *)(param_1[2] + 0x654) != 0) {
    lVar11 = lVar11 + 0x1a;
  }
  lVar5 = FUN_004229c0(param_1);
  puVar6 = (undefined2 *)FUN_00429770(lVar5 + lVar11);
  if (puVar6 != (undefined2 *)0x0) {
    puVar1 = puVar6 + 0x180;
    *puVar6 = 0x50;
    if (param_2 != 0) {
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(param_2 + 10);
      *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(param_2 + 0xc);
    }
    *(undefined4 *)(puVar6 + 5) = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)(puVar6 + 6) = *(undefined4 *)((long)param_1 + 0x1f);
    *(undefined4 *)(puVar6 + 8) = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)(puVar6 + 9) = *(undefined4 *)((long)param_1 + 0x1f);
    puVar6[0x10] = *(undefined2 *)(param_1[1] + 0x18);
    uVar4 = FUN_0045e5f4(param_1);
    *(undefined1 *)(puVar6 + 0x12) = 0;
    puVar6[0x11] = uVar4;
    *(char *)((long)puVar6 + 0x25) = (char)*(undefined8 *)(param_1[2] + 0x128);
    pvVar7 = memcpy(puVar6 + 0x13,(void *)(param_1[2] + 0x108),*(size_t *)(param_1[2] + 0x128));
    puVar8 = (undefined2 *)FUN_0045e3ac(param_1,(long)pvVar7 + *(long *)(param_1[2] + 0x128));
    *puVar8 = 0x103;
    *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(param_1[1] + 0x25);
    uVar9 = FUN_00422c94(param_1,(long)puVar8 + 3,(int)puVar1 - (int)((long)puVar8 + 3));
    puVar8 = (undefined2 *)FUN_00422b74(param_1,uVar9);
    if ((int)param_1[0x163] != 0) {
      *puVar8 = 0x325;
      *(char *)(puVar8 + 1) = (char)param_1[0x167];
      *(char *)((long)puVar8 + 3) = (char)param_1[0x163];
      *(undefined1 *)(puVar8 + 2) = *(undefined1 *)((long)param_1 + 0xb34);
      *(int *)(param_1 + 0x168) = ((int)(undefined2 *)((long)puVar8 + 5) - (int)puVar6) + -1;
      puVar8 = (undefined2 *)((long)puVar8 + 5);
    }
    puVar12 = puVar8;
    if ((*(int **)(*param_1 + 0x890) != (int *)0x0) && (**(int **)(*param_1 + 0x890) == 1)) {
      puVar12 = (undefined2 *)((long)puVar8 + 3);
      *puVar8 = 0x12a;
      uVar3 = FUN_00422a40(param_1);
      *(undefined1 *)(puVar8 + 1) = uVar3;
    }
    puVar8 = (undefined2 *)FUN_0045e4c8(param_1,puVar12);
    if (*(int *)(param_1[2] + 0x25c) != 1) {
      puVar8 = (undefined2 *)FUN_00422c3c(param_1[0x131],puVar8,(long)puVar1 - (long)puVar8);
    }
    puVar12 = puVar8;
    if ((6 < (ulong)((long)puVar1 - (long)puVar8)) && (*(int *)(param_1[2] + 0x5c) != 0)) {
      *puVar8 = 0x50b;
      puVar12 = (undefined2 *)((long)puVar8 + 7);
      uVar2 = *(undefined4 *)((long)param_1 + 0x24);
      *(char *)(puVar8 + 1) = (char)uVar2;
      *(char *)((long)puVar8 + 3) = (char)((uint)uVar2 >> 8);
      *(undefined1 *)(puVar8 + 2) = *(undefined1 *)(*param_1 + 0x8f8);
      *(undefined2 *)((long)puVar8 + 5) = 0;
    }
    puVar12 = (undefined2 *)FUN_00422b18(param_1 + 2,puVar12,(long)puVar1 - (long)puVar12);
    puVar8 = puVar12;
    if (((int)param_1[0x163] != 0) && (*(char *)(*param_1 + 0x908) != '\0')) {
      *puVar12 = 0x43c;
      *(char *)(puVar12 + 1) = (char)param_1[0x167];
      *(undefined1 *)((long)puVar12 + 3) = *(undefined1 *)(*param_1 + 0x908);
      *(char *)(puVar12 + 2) = (char)param_1[0x163];
      puVar8 = puVar12 + 3;
      *(undefined1 *)((long)puVar12 + 5) = *(undefined1 *)((long)param_1 + 0xb34);
      *(int *)((long)param_1 + 0xb4c) = ((int)puVar8 - (int)puVar6) + -1;
    }
    uVar9 = FUN_00422aa4(param_1,puVar8);
    uVar9 = FUN_00463d60(param_1,uVar9);
    uVar9 = FUN_00463c14(param_1,uVar9);
    uVar9 = FUN_00463cdc(param_1,uVar9);
    uVar9 = FUN_004222a0(param_1,uVar9);
    uVar9 = FUN_0042294c(param_1,uVar9);
    uVar9 = FUN_004227f8(param_1,uVar9);
    uVar9 = FUN_004225a0(param_1,uVar9);
    uVar9 = FUN_004226b4(param_1,uVar9);
    uVar9 = FUN_004226d8(param_1,uVar9);
    if ((*(int *)(param_1[1] + 0x144) != 0) && (*(int *)(param_1[2] + 0x404) == 0)) {
      uVar9 = FUN_004647a0(param_1,uVar9,0);
      uVar9 = FUN_0046484c(param_1,uVar9);
      uVar9 = FUN_0046499c(param_1,uVar9);
      uVar9 = FUN_004648c4(param_1,uVar9);
    }
    lVar10 = FUN_00422a38(param_1,uVar9,0);
    if (*(int *)(param_1[2] + 0x654) != 0) {
      lVar10 = FUN_00464ccc(param_1,lVar10);
    }
    if (*(int *)(param_1[2] + 0x25c) == 1) {
      lVar10 = FUN_00422c3c(param_1[0x131],lVar10,(long)puVar1 - lVar10);
    }
    uVar9 = FUN_0045cf44(param_1,lVar10);
    uVar9 = FUN_00464e48(param_1,uVar9);
    lVar10 = FUN_00464ea0(param_1,uVar9);
    pvVar7 = (void *)FUN_004229c8(param_1,lVar10,(long)puVar6 + ((lVar5 + lVar11) - lVar10));
    lVar11 = *(long *)(param_1[2] + 0x610);
    if (lVar11 != 0) {
      memcpy(pvVar7,*(void **)(lVar11 + 0x10),*(size_t *)(lVar11 + 8));
      pvVar7 = (void *)((long)pvVar7 + *(long *)(*(long *)(param_1[2] + 0x610) + 8));
    }
    *param_3 = (long)pvVar7 - (long)puVar6;
  }
  return puVar6;
}

