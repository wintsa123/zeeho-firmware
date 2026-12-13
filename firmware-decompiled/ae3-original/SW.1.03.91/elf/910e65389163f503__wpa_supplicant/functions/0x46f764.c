// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0046f764
// address: 0x46f764
// body: available
// range: 0x46f764-0x46feff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046f764(long *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 *__ptr;
  long lVar6;
  void *__ptr_00;
  long lVar7;
  void *pvVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  undefined2 *puVar11;
  uint uVar12;
  long lVar13;
  undefined2 *puVar14;
  long lVar15;
  undefined8 local_8;
  
  local_8 = 0;
  __ptr = (undefined4 *)FUN_0041b438(0x100);
  lVar6 = param_1[2];
  if ((*(int *)(lVar6 + 0x388) == 0) || (param_1[0x144] == 0)) {
    lVar15 = 0x200;
  }
  else {
    lVar15 = *(long *)(param_1[0x144] + 8) + 0x200;
  }
  if (param_1[0x167] != 0) {
    lVar15 = lVar15 + *(long *)(param_1[0x167] + 8);
  }
  if (*(long *)(lVar6 + 0x630) != 0) {
    lVar15 = lVar15 + *(long *)(*(long *)(lVar6 + 0x630) + 8);
  }
  if (*(int *)(lVar6 + 0x674) != 0) {
    lVar15 = lVar15 + 0x1a;
  }
  lVar6 = FUN_0046c5cc(param_1);
  __ptr_00 = malloc(lVar15 + lVar6);
  if (__ptr == (undefined4 *)0x0 || __ptr_00 == (void *)0x0) {
    FUN_004161dc(5,"Failed to set beacon data");
    free(__ptr);
    free(__ptr_00);
    return 0xffffffff;
  }
  *__ptr = 0x80;
  __ptr[1] = 0xffffffff;
  *(undefined2 *)(__ptr + 2) = 0xffff;
  *(undefined4 *)((long)__ptr + 10) = *(undefined4 *)((long)param_1 + 0x1d);
  __ptr[3] = *(undefined4 *)((long)param_1 + 0x1f);
  __ptr[4] = *(undefined4 *)((long)param_1 + 0x1d);
  *(undefined4 *)((long)__ptr + 0x12) = *(undefined4 *)((long)param_1 + 0x1f);
  *(undefined2 *)(__ptr + 8) = *(undefined2 *)(param_1[1] + 0x18);
  uVar4 = FUN_0047764c(param_1);
  *(undefined1 *)(__ptr + 9) = 0;
  *(undefined2 *)((long)__ptr + 0x22) = uVar4;
  pvVar8 = (void *)((long)__ptr + 0x26);
  lVar7 = param_1[2];
  if (*(int *)(lVar7 + 0x35c) == 2) {
    *(char *)((long)__ptr + 0x25) = (char)*(undefined8 *)(lVar7 + 0x128);
    pvVar8 = memset(pvVar8,0,*(size_t *)(param_1[2] + 0x128));
LAB_0046f8c8:
    pvVar8 = (void *)((long)pvVar8 + *(long *)(param_1[2] + 0x128));
  }
  else {
    if (*(int *)(lVar7 + 0x35c) == 0) {
      *(char *)((long)__ptr + 0x25) = (char)*(undefined8 *)(lVar7 + 0x128);
      pvVar8 = memcpy(pvVar8,(void *)(param_1[2] + 0x108),*(size_t *)(param_1[2] + 0x128));
      goto LAB_0046f8c8;
    }
    *(undefined1 *)((long)__ptr + 0x25) = 0;
  }
  puVar9 = (undefined2 *)FUN_00477404(param_1,pvVar8);
  *puVar9 = 0x103;
  *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(param_1[1] + 0x25);
  uVar10 = FUN_0046e6ec(param_1,__ptr_00,0x200);
  puVar11 = (undefined2 *)FUN_0046e5cc(param_1,uVar10);
  if ((int)param_1[0x15e] != 0) {
    *puVar11 = 0x325;
    *(char *)(puVar11 + 1) = (char)param_1[0x162];
    *(char *)((long)puVar11 + 3) = (char)param_1[0x15e];
    *(undefined1 *)(puVar11 + 2) = *(undefined1 *)((long)param_1 + 0xb0c);
    *(int *)((long)param_1 + 0xb14) = ((int)(undefined2 *)((long)puVar11 + 5) - (int)__ptr_00) + -1;
    puVar11 = (undefined2 *)((long)puVar11 + 5);
  }
  puVar14 = puVar11;
  if ((*(int **)(*param_1 + 0x890) != (int *)0x0) && (**(int **)(*param_1 + 0x890) == 1)) {
    puVar14 = (undefined2 *)((long)puVar11 + 3);
    *puVar11 = 0x12a;
    uVar3 = FUN_0046e498(param_1);
    *(undefined1 *)(puVar11 + 1) = uVar3;
  }
  lVar7 = FUN_00477520(param_1,puVar14);
  if (*(int *)(param_1[2] + 0x254) != 1) {
    lVar7 = FUN_0046e694(param_1[0x131],lVar7,(long)__ptr_00 + (0x200 - lVar7));
  }
  puVar14 = (undefined2 *)FUN_0046e570(param_1 + 2,lVar7,(long)__ptr_00 + (0x200 - lVar7));
  puVar11 = puVar14;
  if ((6 < (ulong)((long)__ptr_00 + (0x200 - (long)puVar14))) && (*(int *)(param_1[2] + 0x5c) != 0))
  {
    *puVar14 = 0x50b;
    puVar11 = (undefined2 *)((long)puVar14 + 7);
    uVar1 = *(undefined4 *)((long)param_1 + 0x24);
    *(char *)(puVar14 + 1) = (char)uVar1;
    *(char *)((long)puVar14 + 3) = (char)((uint)uVar1 >> 8);
    *(undefined1 *)(puVar14 + 2) = *(undefined1 *)(*param_1 + 0x8f8);
    *(undefined2 *)((long)puVar14 + 5) = 0;
  }
  puVar14 = puVar11;
  if (((int)param_1[0x15e] != 0) && (*(char *)(*param_1 + 0x908) != '\0')) {
    *puVar11 = 0x43c;
    *(char *)(puVar11 + 1) = (char)param_1[0x162];
    *(undefined1 *)((long)puVar11 + 3) = *(undefined1 *)(*param_1 + 0x908);
    *(char *)(puVar11 + 2) = (char)param_1[0x15e];
    puVar14 = puVar11 + 3;
    *(undefined1 *)((long)puVar11 + 5) = *(undefined1 *)((long)param_1 + 0xb0c);
    *(int *)(param_1 + 0x164) = ((int)puVar14 - (int)__ptr_00) + -1;
  }
  uVar10 = FUN_0046e4fc(param_1,puVar14);
  uVar10 = FUN_00471820(param_1,uVar10);
  uVar10 = FUN_004716d4(param_1,uVar10);
  uVar10 = FUN_0047179c(param_1,uVar10);
  uVar10 = FUN_0046c11c(param_1,uVar10);
  uVar10 = FUN_0046c558(param_1,uVar10);
  uVar10 = FUN_0046c3ec(param_1,uVar10);
  uVar10 = FUN_0046c3f4(param_1,uVar10);
  uVar10 = FUN_0046c3fc(param_1,uVar10);
  if ((*(int *)(param_1[1] + 0x144) != 0) && (*(int *)(param_1[2] + 0x4fc) == 0)) {
    uVar10 = FUN_00472260(param_1,uVar10,0);
    uVar10 = FUN_0047230c(param_1,uVar10);
    uVar10 = FUN_0047245c(param_1,uVar10);
    uVar10 = FUN_00472384(param_1,uVar10);
  }
  lVar7 = FUN_0046c644(param_1,uVar10,0);
  if (*(int *)(param_1[2] + 0x674) != 0) {
    lVar7 = FUN_0047278c(param_1,lVar7);
  }
  if (*(int *)(param_1[2] + 0x254) == 1) {
    lVar7 = FUN_0046e694(param_1[0x131],lVar7,(long)__ptr_00 + (0x200 - lVar7));
  }
  pvVar8 = (void *)FUN_004761e8(param_1,lVar7);
  if ((*(int *)(param_1[2] + 0x388) != 0) && (lVar7 = param_1[0x144], lVar7 != 0)) {
    memcpy(pvVar8,*(void **)(lVar7 + 0x10),*(size_t *)(lVar7 + 8));
    pvVar8 = (void *)((long)pvVar8 + *(long *)(param_1[0x144] + 8));
  }
  if (((*(uint *)(param_1[2] + 0x4d8) & 1) != 0) && (lVar7 = param_1[0x167], lVar7 != 0)) {
    memcpy(pvVar8,*(void **)(lVar7 + 0x10),*(size_t *)(lVar7 + 8));
    pvVar8 = (void *)((long)pvVar8 + *(long *)(param_1[0x167] + 8));
  }
  pvVar8 = (void *)FUN_0046c5d4(param_1,pvVar8,(long)__ptr_00 + ((lVar15 + lVar6) - (long)pvVar8));
  lVar6 = *(long *)(param_1[2] + 0x630);
  if (lVar6 != 0) {
    memcpy(pvVar8,*(void **)(lVar6 + 0x10),*(size_t *)(lVar6 + 8));
    pvVar8 = (void *)((long)pvVar8 + *(long *)(*(long *)(param_1[2] + 0x630) + 8));
  }
  lVar6 = (long)pvVar8 - (long)__ptr_00;
  if (pvVar8 < __ptr_00 || lVar6 == 0) {
    lVar6 = 0;
  }
  if (((uint)*(undefined8 *)(*param_1 + 0x858) >> 0x15 & 1) == 0) {
    uVar10 = 0;
  }
  else {
    if (((*(int *)(param_1[2] + 0x388) != 0) && (param_1[0x145] != 0)) &&
       ((*(uint *)(*param_1 + 0x864) & 3) == 0)) {
      FUN_004161dc(4,"Device is trying to offload WPS Probe Response while not supporting this");
    }
    if ((((*(uint *)(param_1[2] + 0x4d8) & 1) != 0) && (param_1[0x168] != 0)) &&
       ((*(uint *)(*param_1 + 0x864) >> 2 & 1) == 0)) {
      FUN_004161dc(4,"Device is trying to offload P2P Probe Response while not supporting this");
    }
    if ((*(int *)(param_1[2] + 0x51c) != 0) && ((*(uint *)(*param_1 + 0x864) >> 3 & 1) == 0)) {
      FUN_004161dc(4,
                   "Device is trying to offload Interworking Probe Response while not supporting this"
                  );
    }
    uVar10 = FUN_0046e878(param_1,0,0,&local_8);
  }
  memset(param_2 + 4,0,0xc0);
  lVar15 = *param_1;
  lVar7 = param_1[1];
  lVar13 = param_1[2];
  param_2[7] = uVar10;
  param_2[8] = local_8;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(lVar13 + 0x58);
  *(uint *)((long)param_2 + 0x24) = (uint)*(ushort *)(lVar7 + 0x18);
  param_2[5] = *(undefined8 *)(lVar15 + 0x8a8);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar7 + 0x58);
  *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)(lVar7 + 0x5c);
  param_2[9] = lVar13 + 0x108;
  param_2[10] = *(undefined8 *)(lVar13 + 0x128);
  uVar5 = *(uint *)(lVar13 + 0x254);
  *param_2 = __ptr;
  param_2[1] = (long)puVar9 + (3 - (long)__ptr);
  param_2[2] = __ptr_00;
  param_2[3] = lVar6;
  if ((uVar5 & 3) == 3) {
    uVar12 = *(uint *)(lVar13 + 0x260) | *(uint *)(lVar13 + 0x28c);
LAB_0046fd3c:
    *(uint *)((long)param_2 + 0x5c) = uVar12;
  }
  else {
    if ((uVar5 >> 1 & 1) != 0) {
      uVar12 = *(uint *)(lVar13 + 0x28c);
      goto LAB_0046fd3c;
    }
    if ((uVar5 & 1) != 0) {
      uVar12 = *(uint *)(lVar13 + 0x260);
      goto LAB_0046fd3c;
    }
  }
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(lVar13 + 0x268);
  *(undefined4 *)((long)param_2 + 100) = *(undefined4 *)(lVar13 + 600);
  *(undefined4 *)(param_2 + 0xd) = *(undefined4 *)(lVar13 + 0x250);
  *(uint *)((long)param_2 + 0x6c) = uVar5;
  if ((*(int *)(lVar13 + 0x1a8) == 0) && (uVar5 == 0)) {
    uVar5 = 0;
    if (*(int *)(lVar13 + 100) == 0) goto LAB_0046fd80;
    if (*(long *)(lVar13 + 0x1e0) == 0) {
      uVar5 = (uint)(*(int *)(lVar13 + 0x1e8) != 0);
      goto LAB_0046fd80;
    }
  }
  uVar5 = 1;
LAB_0046fd80:
  *(uint *)(param_2 + 0xe) = uVar5;
  iVar2 = *(int *)(lVar13 + 0x35c);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    *(int *)(param_2 + 0xb) = iVar2;
  }
  else if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 0xb) = 0;
  }
  *(undefined4 *)(param_2 + 0x12) = *(undefined4 *)(lVar13 + 0x248);
  *(uint *)((long)param_2 + 0xbc) = *(ushort *)(lVar7 + 0x128) & 0xc;
  uVar5 = FUN_0046e498(param_1);
  *(uint *)((long)param_2 + 0x94) = uVar5 >> 1 & 1;
  if (*(int *)(lVar15 + 0x8c0) == 0) {
    uVar5 = (uint)(*(int *)(lVar7 + 0x40) == 1);
  }
  else {
    uVar5 = 0;
  }
  *(uint *)(param_2 + 0x13) = uVar5;
  if ((*(int **)(lVar15 + 0x890) == (int *)0x0) || (**(int **)(lVar15 + 0x890) != 1)) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = (uint)(*(int *)(lVar15 + 0x8bc) < 1);
  }
  *(uint *)((long)param_2 + 0x9c) = uVar5;
  if ((*(int *)(lVar7 + 300) == 0) || (*(int *)(lVar13 + 0x4f8) != 0)) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = (uint)*(ushort *)(lVar15 + 0x8dc);
  }
  *(uint *)(param_2 + 0x14) = uVar5;
  iVar2 = *(int *)(lVar13 + 0x51c);
  *(int *)((long)param_2 + 0xa4) = iVar2;
  if ((iVar2 != 0) &&
     (((*(char *)(lVar13 + 0x53c) != '\0' || *(char *)(lVar13 + 0x53d) != '\0') ||
      (*(char *)(lVar13 + 0x53a) != '\0' || *(char *)(lVar13 + 0x53b) != '\0')) ||
      (*(char *)(lVar13 + 0x53e) != '\0' || *(char *)(lVar13 + 0x53f) != '\0'))) {
    param_2[0x15] = lVar13 + 0x53a;
  }
  *(char *)(param_2 + 0x16) = (char)*(undefined4 *)(lVar13 + 0x520);
  *(undefined4 *)((long)param_2 + 0xb4) = *(undefined4 *)(lVar13 + 0x358);
  *(undefined1 *)(param_2 + 0x17) = *(undefined1 *)(lVar7 + 0x151);
  *(undefined4 *)(param_2 + 0x1b) = *(undefined4 *)(lVar13 + 0x69c);
  *(undefined4 *)((long)param_2 + 0xd4) = *(undefined4 *)(lVar13 + 0x690);
  return 0;
}

