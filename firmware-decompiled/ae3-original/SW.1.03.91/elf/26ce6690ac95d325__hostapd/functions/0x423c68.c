// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00423c68
// address: 0x423c68
// body: available
// range: 0x423c68-0x424347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00423c68(long *param_1,undefined8 *param_2)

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
  long lVar14;
  undefined2 *puVar15;
  undefined8 local_8;
  
  local_8 = 0;
  __ptr = (undefined4 *)FUN_00429770(0x100);
  lVar13 = *(long *)(param_1[2] + 0x610);
  if (lVar13 == 0) {
    lVar13 = 0x200;
  }
  else {
    lVar13 = *(long *)(lVar13 + 8) + 0x200;
  }
  if (*(int *)(param_1[2] + 0x654) != 0) {
    lVar13 = lVar13 + 0x1a;
  }
  lVar6 = FUN_004229c0(param_1);
  __ptr_00 = malloc(lVar13 + lVar6);
  if (__ptr == (undefined4 *)0x0 || __ptr_00 == (void *)0x0) {
    FUN_00427ff0(5,"Failed to set beacon data");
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
  uVar4 = FUN_0045e5f4(param_1);
  *(undefined1 *)(__ptr + 9) = 0;
  *(undefined2 *)((long)__ptr + 0x22) = uVar4;
  pvVar8 = (void *)((long)__ptr + 0x26);
  lVar7 = param_1[2];
  if (*(int *)(lVar7 + 0x3b4) == 2) {
    *(char *)((long)__ptr + 0x25) = (char)*(undefined8 *)(lVar7 + 0x128);
    pvVar8 = memset(pvVar8,0,*(size_t *)(param_1[2] + 0x128));
LAB_00423da4:
    pvVar8 = (void *)((long)pvVar8 + *(long *)(param_1[2] + 0x128));
  }
  else {
    if (*(int *)(lVar7 + 0x3b4) == 0) {
      *(char *)((long)__ptr + 0x25) = (char)*(undefined8 *)(lVar7 + 0x128);
      pvVar8 = memcpy(pvVar8,(void *)(param_1[2] + 0x108),*(size_t *)(param_1[2] + 0x128));
      goto LAB_00423da4;
    }
    *(undefined1 *)((long)__ptr + 0x25) = 0;
  }
  puVar9 = (undefined2 *)FUN_0045e3ac(param_1,pvVar8);
  *puVar9 = 0x103;
  *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(param_1[1] + 0x25);
  uVar10 = FUN_00422c94(param_1,__ptr_00,0x200);
  puVar11 = (undefined2 *)FUN_00422b74(param_1,uVar10);
  if ((int)param_1[0x163] != 0) {
    *puVar11 = 0x325;
    *(char *)(puVar11 + 1) = (char)param_1[0x167];
    *(char *)((long)puVar11 + 3) = (char)param_1[0x163];
    *(undefined1 *)(puVar11 + 2) = *(undefined1 *)((long)param_1 + 0xb34);
    *(int *)((long)param_1 + 0xb3c) = ((int)(undefined2 *)((long)puVar11 + 5) - (int)__ptr_00) + -1;
    puVar11 = (undefined2 *)((long)puVar11 + 5);
  }
  puVar15 = puVar11;
  if ((*(int **)(*param_1 + 0x890) != (int *)0x0) && (**(int **)(*param_1 + 0x890) == 1)) {
    puVar15 = (undefined2 *)((long)puVar11 + 3);
    *puVar11 = 0x12a;
    uVar3 = FUN_00422a40(param_1);
    *(undefined1 *)(puVar11 + 1) = uVar3;
  }
  lVar7 = FUN_0045e4c8(param_1,puVar15);
  if (*(int *)(param_1[2] + 0x25c) != 1) {
    lVar7 = FUN_00422c3c(param_1[0x131],lVar7,(long)__ptr_00 + (0x200 - lVar7));
  }
  puVar15 = (undefined2 *)FUN_00422b18(param_1 + 2,lVar7,(long)__ptr_00 + (0x200 - lVar7));
  puVar11 = puVar15;
  if ((6 < (ulong)((long)__ptr_00 + (0x200 - (long)puVar15))) && (*(int *)(param_1[2] + 0x5c) != 0))
  {
    *puVar15 = 0x50b;
    puVar11 = (undefined2 *)((long)puVar15 + 7);
    uVar1 = *(undefined4 *)((long)param_1 + 0x24);
    *(char *)(puVar15 + 1) = (char)uVar1;
    *(char *)((long)puVar15 + 3) = (char)((uint)uVar1 >> 8);
    *(undefined1 *)(puVar15 + 2) = *(undefined1 *)(*param_1 + 0x8f8);
    *(undefined2 *)((long)puVar15 + 5) = 0;
  }
  puVar15 = puVar11;
  if (((int)param_1[0x163] != 0) && (*(char *)(*param_1 + 0x908) != '\0')) {
    *puVar11 = 0x43c;
    *(char *)(puVar11 + 1) = (char)param_1[0x167];
    *(undefined1 *)((long)puVar11 + 3) = *(undefined1 *)(*param_1 + 0x908);
    *(char *)(puVar11 + 2) = (char)param_1[0x163];
    puVar15 = puVar11 + 3;
    *(undefined1 *)((long)puVar11 + 5) = *(undefined1 *)((long)param_1 + 0xb34);
    *(int *)(param_1 + 0x169) = ((int)puVar15 - (int)__ptr_00) + -1;
  }
  uVar10 = FUN_00422aa4(param_1,puVar15);
  uVar10 = FUN_00463d60(param_1,uVar10);
  uVar10 = FUN_00463c14(param_1,uVar10);
  uVar10 = FUN_00463cdc(param_1,uVar10);
  uVar10 = FUN_004222a0(param_1,uVar10);
  uVar10 = FUN_0042294c(param_1,uVar10);
  uVar10 = FUN_004225a0(param_1,uVar10);
  uVar10 = FUN_004226b4(param_1,uVar10);
  uVar10 = FUN_004226d8(param_1,uVar10);
  if ((*(int *)(param_1[1] + 0x144) != 0) && (*(int *)(param_1[2] + 0x404) == 0)) {
    uVar10 = FUN_004647a0(param_1,uVar10,0);
    uVar10 = FUN_0046484c(param_1,uVar10);
    uVar10 = FUN_0046499c(param_1,uVar10);
    uVar10 = FUN_004648c4(param_1,uVar10);
  }
  lVar7 = FUN_00422a38(param_1,uVar10,0);
  if (*(int *)(param_1[2] + 0x654) != 0) {
    lVar7 = FUN_00464ccc(param_1,lVar7);
  }
  if (*(int *)(param_1[2] + 0x25c) == 1) {
    lVar7 = FUN_00422c3c(param_1[0x131],lVar7,(long)__ptr_00 + (0x200 - lVar7));
  }
  uVar10 = FUN_0045cf44(param_1,lVar7);
  uVar10 = FUN_00464e48(param_1,uVar10);
  lVar7 = FUN_00464ea0(param_1,uVar10);
  pvVar8 = (void *)FUN_004229c8(param_1,lVar7,(long)__ptr_00 + ((lVar13 + lVar6) - lVar7));
  lVar13 = *(long *)(param_1[2] + 0x610);
  if (lVar13 != 0) {
    memcpy(pvVar8,*(void **)(lVar13 + 0x10),*(size_t *)(lVar13 + 8));
    pvVar8 = (void *)((long)pvVar8 + *(long *)(*(long *)(param_1[2] + 0x610) + 8));
  }
  lVar13 = (long)pvVar8 - (long)__ptr_00;
  if (pvVar8 < __ptr_00 || lVar13 == 0) {
    lVar13 = 0;
  }
  if (((uint)*(undefined8 *)(*param_1 + 0x858) >> 0x15 & 1) == 0) {
    uVar10 = 0;
  }
  else {
    if ((*(int *)(param_1[2] + 0x424) != 0) && ((*(uint *)(*param_1 + 0x864) >> 3 & 1) == 0)) {
      FUN_00427ff0(4,
                   "Device is trying to offload Interworking Probe Response while not supporting this"
                  );
    }
    uVar10 = FUN_00422e20(param_1,0,&local_8);
  }
  memset(param_2 + 4,0,0xc0);
  lVar6 = *param_1;
  lVar7 = param_1[1];
  lVar14 = param_1[2];
  param_2[7] = uVar10;
  param_2[8] = local_8;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(lVar14 + 0x58);
  *(uint *)((long)param_2 + 0x24) = (uint)*(ushort *)(lVar7 + 0x18);
  param_2[5] = *(undefined8 *)(lVar6 + 0x8a8);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar7 + 0x58);
  *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)(lVar7 + 0x5c);
  param_2[9] = lVar14 + 0x108;
  param_2[10] = *(undefined8 *)(lVar14 + 0x128);
  uVar5 = *(uint *)(lVar14 + 0x25c);
  *param_2 = __ptr;
  param_2[1] = (long)puVar9 + (3 - (long)__ptr);
  param_2[2] = __ptr_00;
  param_2[3] = lVar13;
  if ((uVar5 & 3) == 3) {
    uVar12 = *(uint *)(lVar14 + 0x278) | *(uint *)(lVar14 + 0x2a4);
LAB_00424170:
    *(uint *)((long)param_2 + 0x5c) = uVar12;
  }
  else {
    if ((uVar5 >> 1 & 1) != 0) {
      uVar12 = *(uint *)(lVar14 + 0x2a4);
      goto LAB_00424170;
    }
    if ((uVar5 & 1) != 0) {
      uVar12 = *(uint *)(lVar14 + 0x278);
      goto LAB_00424170;
    }
  }
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(lVar14 + 0x280);
  *(undefined4 *)((long)param_2 + 100) = *(undefined4 *)(lVar14 + 0x260);
  *(undefined4 *)(param_2 + 0xd) = *(undefined4 *)(lVar14 + 600);
  *(uint *)((long)param_2 + 0x6c) = uVar5;
  if ((*(int *)(lVar14 + 0x1a8) == 0) && (uVar5 == 0)) {
    uVar5 = 0;
    if (*(int *)(lVar14 + 100) == 0) goto LAB_004241b4;
    if (*(long *)(lVar14 + 0x1e8) == 0) {
      uVar5 = (uint)(*(int *)(lVar14 + 0x1f0) != 0);
      goto LAB_004241b4;
    }
  }
  uVar5 = 1;
LAB_004241b4:
  *(uint *)(param_2 + 0xe) = uVar5;
  iVar2 = *(int *)(lVar14 + 0x3b4);
  if ((iVar2 == 1) || (iVar2 == 2)) {
    *(int *)(param_2 + 0xb) = iVar2;
  }
  else if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 0xb) = 0;
  }
  *(undefined4 *)(param_2 + 0x12) = *(undefined4 *)(lVar14 + 0x250);
  *(uint *)((long)param_2 + 0xbc) = *(ushort *)(lVar7 + 0x128) & 0xc;
  uVar5 = FUN_00422a40(param_1);
  *(uint *)((long)param_2 + 0x94) = uVar5 >> 1 & 1;
  if (*(int *)(lVar6 + 0x8c0) == 0) {
    uVar5 = (uint)(*(int *)(lVar7 + 0x40) == 1);
  }
  else {
    uVar5 = 0;
  }
  *(uint *)(param_2 + 0x13) = uVar5;
  if ((*(int **)(lVar6 + 0x890) == (int *)0x0) || (**(int **)(lVar6 + 0x890) != 1)) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = (uint)(*(int *)(lVar6 + 0x8bc) < 1);
  }
  *(uint *)((long)param_2 + 0x9c) = uVar5;
  if ((*(int *)(lVar7 + 300) == 0) || (*(int *)(lVar14 + 0x400) != 0)) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = (uint)*(ushort *)(lVar6 + 0x8dc);
  }
  *(uint *)(param_2 + 0x14) = uVar5;
  iVar2 = *(int *)(lVar14 + 0x424);
  *(int *)((long)param_2 + 0xa4) = iVar2;
  if ((iVar2 != 0) &&
     (((*(char *)(lVar14 + 0x444) != '\0' || *(char *)(lVar14 + 0x445) != '\0') ||
      (*(char *)(lVar14 + 0x442) != '\0' || *(char *)(lVar14 + 0x443) != '\0')) ||
      (*(char *)(lVar14 + 0x446) != '\0' || *(char *)(lVar14 + 0x447) != '\0'))) {
    param_2[0x15] = lVar14 + 0x442;
  }
  *(char *)(param_2 + 0x16) = (char)*(undefined4 *)(lVar14 + 0x428);
  *(undefined4 *)((long)param_2 + 0xb4) = *(undefined4 *)(lVar14 + 0x3b0);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(lVar14 + 0x534);
  if (*(int *)(lVar14 + 0x524) != 0) {
    *(undefined4 *)(param_2 + 0xe) = 1;
    *(undefined4 *)((long)param_2 + 0xc4) = 1;
  }
  *(undefined4 *)(param_2 + 0x1b) = *(undefined4 *)(lVar14 + 0x67c);
  *(undefined4 *)((long)param_2 + 0xd4) = *(undefined4 *)(lVar14 + 0x670);
  return 0;
}

