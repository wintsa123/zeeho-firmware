// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0037bdc8
// address: 0x37bdc8
// body: available
// range: 0x37bdc8-0x37c0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037bdc8(long param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  void *__src;
  long *plVar11;
  void *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  __src = *(void **)(param_3 + 6);
  local_30 = (void *)FUN_00379d14();
  memcpy(local_30,__src,0x3a);
  FUN_0037a374(param_1 + 8,&local_30);
  plVar11 = (long *)(param_1 + 0x18);
  lVar9 = *(long *)(*plVar11 + 8);
  if (*(char *)((long)__src + 0x38) == '\x02') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    bVar3 = FUN_0037a51c();
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 4);
    FUN_0037d388(*(long *)(param_1 + 0x18),&uStack_20);
    bVar4 = FUN_0037b950(plVar11,__src,*(undefined4 *)((long)__src + 8),&local_28,uVar1);
    bVar4 = bVar4 & bVar3;
    bVar3 = FUN_0037b950(plVar11,local_30,uVar1,&local_18,*(undefined4 *)((long)local_30 + 0x10));
  }
  else {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    bVar3 = FUN_0037a3f0(lVar9 + (long)*(int *)((long)__src + 8) * 8,
                         lVar9 + (long)*(int *)((long)__src + 0xc) * 8,
                         lVar9 + (long)*(int *)((long)__src + 0x10) * 8,
                         lVar9 + (long)*(int *)((long)__src + 0x14) * 8,&local_28);
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 4);
    FUN_0037d388(*(long *)(param_1 + 0x18),&local_18);
    bVar4 = FUN_0037bc80(plVar11,__src,*(undefined4 *)((long)__src + 8),&local_28,&uStack_20,uVar1);
    bVar4 = bVar4 & bVar3;
    bVar3 = FUN_0037bc80(plVar11,local_30,uVar1,&uStack_10,&local_8,
                         *(undefined4 *)((long)local_30 + 0x14));
  }
  if ((bVar3 & bVar4) == 0) {
    *(byte *)((long)local_30 + 0x39) = *(byte *)((long)local_30 + 0x39) & 0xfe;
    *(byte *)((long)__src + 0x39) = *(byte *)((long)__src + 0x39) & 0xfe;
  }
  puVar5 = (undefined4 *)FUN_0037a06c(param_1 + 0x20);
  puVar6 = (undefined4 *)FUN_0037a06c(param_1 + 0x20);
  lVar9 = 0;
  *puVar6 = 0;
  *puVar5 = 0;
  *(void **)(puVar5 + 6) = __src;
  *(undefined8 *)(puVar6 + 1) = 0x7fffffff7fffffff;
  *(void **)(puVar6 + 6) = local_30;
  *(undefined8 *)(puVar5 + 1) = 0x7fffffff7fffffff;
  *(undefined8 *)(puVar6 + 3) = 0x8000000080000000;
  *(undefined8 *)(puVar5 + 3) = 0x8000000080000000;
  while (iVar8 = (int)lVar9, lVar9 = lVar9 + 1, iVar8 <= (int)(uint)*(byte *)((long)__src + 0x38)) {
    lVar10 = *(long *)(*(long *)(param_1 + 0x18) + 8);
    lVar7 = (long)*(int *)((long)__src + lVar9 * 4 + 4) * 8;
    iVar8 = puVar5[1];
    if (*(int *)(lVar10 + lVar7) < (int)puVar5[1]) {
      iVar8 = *(int *)(lVar10 + lVar7);
    }
    puVar5[1] = iVar8;
    iVar2 = *(int *)(lVar10 + lVar7 + 4);
    iVar8 = puVar5[2];
    if (iVar2 < (int)puVar5[2]) {
      iVar8 = iVar2;
    }
    puVar5[2] = iVar8;
    iVar8 = puVar5[3];
    if ((int)puVar5[3] < *(int *)(lVar10 + lVar7)) {
      iVar8 = *(int *)(lVar10 + lVar7);
    }
    puVar5[3] = iVar8;
    iVar2 = *(int *)(lVar10 + lVar7 + 4);
    iVar8 = puVar5[4];
    if ((int)puVar5[4] < iVar2) {
      iVar8 = iVar2;
    }
    puVar5[4] = iVar8;
  }
  lVar9 = 0;
  while( true ) {
    iVar8 = (int)lVar9;
    lVar9 = lVar9 + 1;
    if ((int)(uint)*(byte *)((long)local_30 + 0x38) < iVar8) break;
    lVar10 = *(long *)(*(long *)(param_1 + 0x18) + 8);
    lVar7 = (long)*(int *)((long)local_30 + lVar9 * 4 + 4) * 8;
    iVar8 = puVar6[1];
    if (*(int *)(lVar10 + lVar7) < (int)puVar6[1]) {
      iVar8 = *(int *)(lVar10 + lVar7);
    }
    puVar6[1] = iVar8;
    iVar2 = *(int *)(lVar10 + lVar7 + 4);
    iVar8 = puVar6[2];
    if (iVar2 < (int)puVar6[2]) {
      iVar8 = iVar2;
    }
    puVar6[2] = iVar8;
    iVar8 = puVar6[3];
    if ((int)puVar6[3] < *(int *)(lVar10 + lVar7)) {
      iVar8 = *(int *)(lVar10 + lVar7);
    }
    puVar6[3] = iVar8;
    iVar2 = *(int *)(lVar10 + lVar7 + 4);
    iVar8 = puVar6[4];
    if ((int)puVar6[4] < iVar2) {
      iVar8 = iVar2;
    }
    puVar6[4] = iVar8;
  }
  *(undefined4 **)(*(long *)(puVar5 + 6) + 0x30) = puVar5;
  *(undefined4 **)((long)local_30 + 0x30) = puVar6;
  *param_3 = 1;
  bVar4 = *(byte *)((long)__src + 0x39);
  *(undefined4 **)(param_3 + 6) = puVar5;
  *(undefined4 **)(param_3 + 8) = puVar6;
  if ((bVar4 & 1) == 0) {
    FUN_0037a374(param_2,puVar5 + 6);
    FUN_0037a374(param_2,puVar6 + 6);
  }
  return;
}

