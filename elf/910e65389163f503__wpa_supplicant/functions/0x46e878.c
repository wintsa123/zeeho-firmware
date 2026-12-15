// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0046e878
// address: 0x46e878
// body: available
// range: 0x46e878-0x46ece7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * FUN_0046e878(long *param_1,long param_2,int param_3,long *param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  void *pvVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined2 *puVar12;
  
  if (param_1[0x145] == 0) {
    lVar11 = 0x300;
  }
  else {
    lVar11 = *(long *)(param_1[0x145] + 8) + 0x300;
  }
  if (param_1[0x168] != 0) {
    lVar11 = lVar11 + *(long *)(param_1[0x168] + 8);
  }
  lVar10 = *(long *)(param_1[2] + 0x630);
  if (lVar10 != 0) {
    lVar11 = lVar11 + *(long *)(lVar10 + 8);
  }
  if (*(int *)(param_1[2] + 0x674) != 0) {
    lVar11 = lVar11 + 0x1a;
  }
  lVar10 = FUN_0046c5cc(param_1);
  puVar5 = (undefined2 *)FUN_0041b438(lVar11 + lVar10);
  if (puVar5 != (undefined2 *)0x0) {
    puVar1 = puVar5 + 0x180;
    *puVar5 = 0x50;
    if (param_2 != 0) {
      *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_2 + 10);
      *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(param_2 + 0xc);
    }
    *(undefined4 *)(puVar5 + 5) = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)(puVar5 + 6) = *(undefined4 *)((long)param_1 + 0x1f);
    *(undefined4 *)(puVar5 + 8) = *(undefined4 *)((long)param_1 + 0x1d);
    *(undefined4 *)(puVar5 + 9) = *(undefined4 *)((long)param_1 + 0x1f);
    puVar5[0x10] = *(undefined2 *)(param_1[1] + 0x18);
    uVar4 = FUN_0047764c(param_1);
    *(undefined1 *)(puVar5 + 0x12) = 0;
    puVar5[0x11] = uVar4;
    *(char *)((long)puVar5 + 0x25) = (char)*(undefined8 *)(param_1[2] + 0x128);
    pvVar6 = memcpy(puVar5 + 0x13,(void *)(param_1[2] + 0x108),*(size_t *)(param_1[2] + 0x128));
    puVar7 = (undefined2 *)FUN_00477404(param_1,(long)pvVar6 + *(long *)(param_1[2] + 0x128));
    *puVar7 = 0x103;
    *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(param_1[1] + 0x25);
    uVar8 = FUN_0046e6ec(param_1,(long)puVar7 + 3,(int)puVar1 - (int)((long)puVar7 + 3));
    puVar7 = (undefined2 *)FUN_0046e5cc(param_1,uVar8);
    if ((int)param_1[0x15e] != 0) {
      *puVar7 = 0x325;
      *(char *)(puVar7 + 1) = (char)param_1[0x162];
      *(char *)((long)puVar7 + 3) = (char)param_1[0x15e];
      *(undefined1 *)(puVar7 + 2) = *(undefined1 *)((long)param_1 + 0xb0c);
      *(int *)(param_1 + 0x163) = ((int)(undefined2 *)((long)puVar7 + 5) - (int)puVar5) + -1;
      puVar7 = (undefined2 *)((long)puVar7 + 5);
    }
    puVar12 = puVar7;
    if ((*(int **)(*param_1 + 0x890) != (int *)0x0) && (**(int **)(*param_1 + 0x890) == 1)) {
      puVar12 = (undefined2 *)((long)puVar7 + 3);
      *puVar7 = 0x12a;
      uVar3 = FUN_0046e498(param_1);
      *(undefined1 *)(puVar7 + 1) = uVar3;
    }
    puVar7 = (undefined2 *)FUN_00477520(param_1,puVar12);
    if (*(int *)(param_1[2] + 0x254) != 1) {
      puVar7 = (undefined2 *)FUN_0046e694(param_1[0x131],puVar7,(long)puVar1 - (long)puVar7);
    }
    puVar12 = puVar7;
    if ((6 < (ulong)((long)puVar1 - (long)puVar7)) && (*(int *)(param_1[2] + 0x5c) != 0)) {
      *puVar7 = 0x50b;
      puVar12 = (undefined2 *)((long)puVar7 + 7);
      uVar2 = *(undefined4 *)((long)param_1 + 0x24);
      *(char *)(puVar7 + 1) = (char)uVar2;
      *(char *)((long)puVar7 + 3) = (char)((uint)uVar2 >> 8);
      *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(*param_1 + 0x8f8);
      *(undefined2 *)((long)puVar7 + 5) = 0;
    }
    puVar12 = (undefined2 *)FUN_0046e570(param_1 + 2,puVar12,(long)puVar1 - (long)puVar12);
    puVar7 = puVar12;
    if (((int)param_1[0x15e] != 0) && (*(char *)(*param_1 + 0x908) != '\0')) {
      *puVar12 = 0x43c;
      *(char *)(puVar12 + 1) = (char)param_1[0x162];
      *(undefined1 *)((long)puVar12 + 3) = *(undefined1 *)(*param_1 + 0x908);
      *(char *)(puVar12 + 2) = (char)param_1[0x15e];
      puVar7 = puVar12 + 3;
      *(undefined1 *)((long)puVar12 + 5) = *(undefined1 *)((long)param_1 + 0xb0c);
      *(int *)((long)param_1 + 0xb24) = ((int)puVar7 - (int)puVar5) + -1;
    }
    uVar8 = FUN_0046e4fc(param_1,puVar7);
    uVar8 = FUN_00471820(param_1,uVar8);
    uVar8 = FUN_004716d4(param_1,uVar8);
    uVar8 = FUN_0047179c(param_1,uVar8);
    uVar8 = FUN_0046c11c(param_1,uVar8);
    uVar8 = FUN_0046c558(param_1,uVar8);
    uVar8 = FUN_0046c404(param_1,uVar8);
    uVar8 = FUN_0046c3ec(param_1,uVar8);
    uVar8 = FUN_0046c3f4(param_1,uVar8);
    uVar8 = FUN_0046c3fc(param_1,uVar8);
    if ((*(int *)(param_1[1] + 0x144) != 0) && (*(int *)(param_1[2] + 0x4fc) == 0)) {
      uVar8 = FUN_00472260(param_1,uVar8,0);
      uVar8 = FUN_0047230c(param_1,uVar8);
      uVar8 = FUN_0047245c(param_1,uVar8);
      uVar8 = FUN_00472384(param_1,uVar8);
    }
    lVar9 = FUN_0046c644(param_1,uVar8,0);
    if (*(int *)(param_1[2] + 0x674) != 0) {
      lVar9 = FUN_0047278c(param_1,lVar9);
    }
    if (*(int *)(param_1[2] + 0x254) == 1) {
      lVar9 = FUN_0046e694(param_1[0x131],lVar9,(long)puVar1 - lVar9);
    }
    pvVar6 = (void *)FUN_004761e8(param_1,lVar9);
    if ((*(int *)(param_1[2] + 0x388) != 0) && (lVar9 = param_1[0x145], lVar9 != 0)) {
      memcpy(pvVar6,*(void **)(lVar9 + 0x10),*(size_t *)(lVar9 + 8));
      pvVar6 = (void *)((long)pvVar6 + *(long *)(param_1[0x145] + 8));
    }
    if ((((*(uint *)(param_1[2] + 0x4d8) & 1) != 0) && (param_3 != 0)) &&
       (lVar9 = param_1[0x168], lVar9 != 0)) {
      memcpy(pvVar6,*(void **)(lVar9 + 0x10),*(size_t *)(lVar9 + 8));
      pvVar6 = (void *)((long)pvVar6 + *(long *)(param_1[0x168] + 8));
    }
    pvVar6 = (void *)FUN_0046c5d4(param_1,pvVar6,(long)puVar5 + ((lVar11 + lVar10) - (long)pvVar6));
    lVar11 = *(long *)(param_1[2] + 0x630);
    if (lVar11 != 0) {
      memcpy(pvVar6,*(void **)(lVar11 + 0x10),*(size_t *)(lVar11 + 8));
      pvVar6 = (void *)((long)pvVar6 + *(long *)(*(long *)(param_1[2] + 0x630) + 8));
    }
    *param_4 = (long)pvVar6 - (long)puVar5;
  }
  return puVar5;
}

