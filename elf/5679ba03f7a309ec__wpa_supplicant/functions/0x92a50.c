// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_0009c4de、FUN_0008ff46、FUN_0008ff4e、malloc，使用字符串 "Failed to set beacon data"，并访问全局量 LAB_00092b4e，根据条件分支处理。
// 名称：FUN_00092a50
// 地址：0x92a50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00092a50(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *__ptr;
  int iVar3;
  void *__ptr_00;
  void *pvVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  size_t __size;
  undefined1 *puVar14;
  int *piVar15;
  undefined4 local_2c;
  undefined4 uStack_28;

  local_2c = 0;
  piVar15 = param_1;
  uStack_28 = param_3;
  __ptr = (undefined1 *)FUN_000252ba(0x100);
  iVar9 = param_1[2];
  if ((*(int *)(iVar9 + 0x2b0) == 0) || (param_1[0x169] == 0)) {
    iVar13 = 0x200;
  }
  else {
    iVar13 = *(int *)(param_1[0x169] + 4) + 0x200;
  }
  if (param_1[0x19c] != 0) {
    iVar13 = iVar13 + *(int *)(param_1[0x19c] + 4);
  }
  iVar7 = 0;
  if (*(int *)(iVar9 + 0x55c) != 0) {
    iVar7 = *(int *)(*(int *)(iVar9 + 0x55c) + 4);
    iVar13 = iVar13 + iVar7;
  }
  if (*(int *)(iVar9 + 0x594) != 0) {
    iVar13 = iVar13 + 0x1a;
  }
  iVar9 = FUN_0009c4de(param_1,8,iVar7,*(int *)(iVar9 + 0x594),piVar15);
  iVar7 = FUN_0008ff46(param_1);
  iVar3 = FUN_0008ff4e(param_1);
  __size = iVar13 + iVar9 + iVar7 + iVar3;
  __ptr_00 = malloc(__size);
  if ((__ptr == (undefined1 *)0x0) || (__ptr_00 == (void *)0x0)) {
    FUN_000204c8(5,"Failed to set beacon data");
    free(__ptr);
    free(__ptr_00);
    return 0xffffffff;
  }
  *__ptr = 0x80;
  *(undefined4 *)(__ptr + 4) = 0xffffffff;
  *(undefined2 *)(__ptr + 8) = 0xffff;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  *(undefined4 *)(__ptr + 10) = *(undefined4 *)((int)param_1 + 0x11);
  *(undefined2 *)(__ptr + 0xe) = *(undefined2 *)((int)param_1 + 0x15);
  *(undefined4 *)(__ptr + 0x10) = *(undefined4 *)((int)param_1 + 0x11);
  *(undefined2 *)(__ptr + 0x14) = *(undefined2 *)((int)param_1 + 0x15);
  *(undefined2 *)(__ptr + 0x20) = *(undefined2 *)(param_1[1] + 0xc);
  uVar2 = FUN_00098fd2(param_1);
  __ptr[0x24] = 0;
  iVar13 = param_1[2];
  puVar10 = __ptr + 0x26;
  iVar9 = *(int *)(iVar13 + 0x28c);
  *(undefined2 *)(__ptr + 0x22) = uVar2;
  if (iVar9 == 2) {
    __ptr[0x25] = (char)*(undefined4 *)(iVar13 + 0x100);
    pvVar4 = memset(puVar10,0,*(size_t *)(param_1[2] + 0x100));
LAB_00092b4e:
    puVar10 = (undefined1 *)((int)pvVar4 + *(int *)(param_1[2] + 0x100));
  }
  else {
    if (iVar9 == 0) {
      __ptr[0x25] = (char)*(undefined4 *)(iVar13 + 0x100);
      pvVar4 = memcpy(puVar10,(void *)(param_1[2] + 0xe0),*(size_t *)(param_1[2] + 0x100));
      goto LAB_00092b4e;
    }
    __ptr[0x25] = 0;
  }
  puVar5 = (undefined1 *)FUN_00098d64(param_1,puVar10);
  *puVar5 = 3;
  puVar5[1] = 1;
  puVar5[2] = *(undefined1 *)(param_1[1] + 0x19);
  uVar6 = FUN_00091d08(param_1,__ptr_00,__size);
  puVar10 = (undefined1 *)FUN_00091c04(param_1,uVar6);
  if (param_1[0x189] != 0) {
    puVar10[1] = 3;
    *puVar10 = 0x25;
    puVar10[2] = (char)param_1[0x194];
    puVar10[3] = (char)param_1[0x189];
    puVar10[4] = (char)param_1[0x193];
    param_1[0x195] = (int)(puVar10 + 5 + (-1 - (int)__ptr_00));
    puVar10 = puVar10 + 5;
  }
  puVar14 = puVar10;
  if ((*(int **)(*param_1 + 0x464) != (int *)0x0) && (**(int **)(*param_1 + 0x464) == 1)) {
    puVar10[1] = 1;
    *puVar10 = 0x2a;
    uVar1 = FUN_00091b6c(param_1);
    puVar14 = puVar10 + 3;
    puVar10[2] = uVar1;
  }
  iVar9 = FUN_00098e70(param_1,puVar14);
  puVar14 = (undefined1 *)FUN_00091e3a(param_1,iVar9,(int)__ptr_00 + (__size - iVar9));
  puVar10 = puVar14;
  if ((6 < (int)__ptr_00 + (__size - (int)puVar14)) && (*(int *)(param_1[2] + 0x5c) != 0)) {
    *puVar14 = 0xb;
    puVar14[1] = 5;
    iVar9 = param_1[6];
    puVar10 = puVar14 + 7;
    puVar14[3] = (char)((uint)iVar9 >> 8);
    puVar14[2] = (char)iVar9;
    puVar14[4] = *(undefined1 *)(*param_1 + 0x4c0);
    puVar14[6] = 0;
    puVar14[5] = 0;
  }
  iVar9 = FUN_00098f94(param_1,puVar10,(int)__ptr_00 + (__size - (int)puVar10));
  puVar14 = (undefined1 *)FUN_00091e64(param_1,iVar9,(int)__ptr_00 + (__size - iVar9));
  puVar10 = puVar14;
  if ((param_1[0x189] != 0) && (*(char *)(*param_1 + 0x4d0) != '\0')) {
    *puVar14 = 0x3c;
    puVar14[1] = 4;
    puVar10 = puVar14 + 6;
    puVar14[2] = (char)param_1[0x194];
    puVar14[3] = *(undefined1 *)(*param_1 + 0x4d0);
    puVar14[4] = (char)param_1[0x189];
    puVar14[5] = (char)param_1[0x193];
    param_1[0x198] = (int)(puVar10 + (-1 - (int)__ptr_00));
  }
  uVar6 = FUN_00091baa(param_1,puVar10);
  uVar6 = FUN_00094404(param_1,uVar6);
  uVar6 = FUN_000944e2(param_1,uVar6);
  uVar6 = FUN_0008fa78(param_1,uVar6);
  uVar6 = FUN_0008ff04(param_1,uVar6);
  uVar6 = FUN_0008fca2(param_1,uVar6);
  uVar6 = FUN_0008fd5e(param_1,uVar6);
  uVar6 = FUN_0008fd84(param_1,uVar6);
  if (((*(int *)(param_1[1] + 0x138) != 0) && (*(char *)(param_1[2] + 0x3f5) == '\0')) &&
     (iVar9 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18)), iVar9 == 0)) {
    uVar6 = FUN_00094c30(param_1,uVar6,0);
    uVar6 = FUN_00094cca(param_1,uVar6);
    uVar6 = FUN_0009c370(param_1,uVar6);
  }
  uVar6 = FUN_0009c446(param_1,uVar6);
  uVar6 = FUN_0009c5d4(param_1,uVar6,8);
  iVar9 = FUN_0008ffc4(param_1,uVar6,0);
  iVar9 = FUN_00091e8e(param_1,iVar9,(int)__ptr_00 + (__size - iVar9));
  if (*(int *)(param_1[2] + 0x594) != 0) {
    iVar9 = FUN_00094e7a(param_1);
  }
  iVar9 = FUN_00091ca2(param_1,iVar9,(int)__ptr_00 + (__size - iVar9));
  uVar6 = FUN_00091cd4(param_1,iVar9,(int)__ptr_00 + (__size - iVar9));
  pvVar4 = (void *)FUN_00097810(param_1,uVar6);
  if ((*(int *)(param_1[2] + 0x2b0) != 0) && (iVar9 = param_1[0x169], iVar9 != 0)) {
    memcpy(pvVar4,*(void **)(iVar9 + 8),*(size_t *)(iVar9 + 4));
    pvVar4 = (void *)((int)pvVar4 + *(int *)(param_1[0x169] + 4));
  }
  if ((*(int *)(param_1[2] + 0x3d4) << 0x1f < 0) && (iVar9 = param_1[0x19c], iVar9 != 0)) {
    memcpy(pvVar4,*(void **)(iVar9 + 8),*(size_t *)(iVar9 + 4));
    pvVar4 = (void *)((int)pvVar4 + *(int *)(param_1[0x19c] + 4));
  }
  iVar9 = FUN_000a5f9e(param_1,pvVar4);
  iVar9 = FUN_0008ff4a(param_1,iVar9,(int)__ptr_00 + (__size - iVar9));
  pvVar4 = (void *)FUN_0008ff5e(param_1,iVar9,(int)__ptr_00 + (__size - iVar9));
  iVar9 = *(int *)(param_1[2] + 0x55c);
  if (iVar9 != 0) {
    memcpy(pvVar4,*(void **)(iVar9 + 8),*(size_t *)(iVar9 + 4));
    pvVar4 = (void *)((int)pvVar4 + *(int *)(*(int *)(param_1[2] + 0x55c) + 4));
  }
  if (__ptr_00 < pvVar4) {
    iVar9 = (int)pvVar4 - (int)__ptr_00;
  }
  else {
    iVar9 = 0;
  }
  if ((*(uint *)(*param_1 + 0x438) & 0x200000) == 0) {
    uVar6 = 0;
  }
  else {
    if (((*(int *)(param_1[2] + 0x2b0) != 0) && (param_1[0x16a] != 0)) &&
       ((*(uint *)(*param_1 + 0x448) & 3) == 0)) {
      FUN_000204c8(4,"Device is trying to offload WPS Probe Response while not supporting this");
    }
    if (((*(int *)(param_1[2] + 0x3d4) << 0x1f < 0) && (param_1[0x19d] != 0)) &&
       (-1 < *(int *)(*param_1 + 0x448) << 0x1d)) {
      FUN_000204c8(4,"Device is trying to offload P2P Probe Response while not supporting this");
    }
    if ((*(int *)(param_1[2] + 0x40c) != 0) && (-1 < *(int *)(*param_1 + 0x448) << 0x1c)) {
      FUN_000204c8(4,
                   "Device is trying to offload Interworking Probe Response while not supporting this"
                  );
    }
    uVar6 = FUN_00091eb8(param_1,0,0,&local_2c);
  }
  memset(param_2 + 4,0,0xdc);
  *param_2 = __ptr;
  param_2[1] = puVar5 + (3 - (int)__ptr);
  iVar13 = param_1[2];
  param_2[2] = __ptr_00;
  param_2[3] = iVar9;
  param_2[10] = local_2c;
  iVar7 = param_1[1];
  uVar11 = *(undefined4 *)(iVar13 + 0x58);
  iVar9 = *param_1;
  param_2[9] = uVar6;
  param_2[4] = uVar11;
  param_2[5] = (uint)*(ushort *)(iVar7 + 0xc);
  param_2[6] = *(undefined4 *)(iVar9 + 0x470);
  param_2[7] = *(undefined4 *)(iVar7 + 0x54);
  param_2[8] = *(undefined4 *)(iVar7 + 0x58);
  param_2[0xb] = iVar13 + 0xe0;
  param_2[0xc] = *(undefined4 *)(iVar13 + 0x100);
  uVar12 = *(uint *)(iVar13 + 0x178);
  if ((uVar12 & 3) == 3) {
    uVar8 = *(uint *)(iVar13 + 0x19c) | *(uint *)(iVar13 + 0x1cc);
  }
  else if ((int)(uVar12 << 0x1e) < 0) {
    uVar8 = *(uint *)(iVar13 + 0x1cc);
  }
  else {
    if (-1 < (int)(uVar12 << 0x1f)) goto LAB_00092ec4;
    uVar8 = *(uint *)(iVar13 + 0x19c);
  }
  param_2[0xe] = uVar8;
LAB_00092ec4:
  param_2[0xf] = *(undefined4 *)(iVar13 + 0x1a4);
  param_2[0x10] = *(undefined4 *)(iVar13 + 0x180);
  uVar6 = *(undefined4 *)(iVar13 + 0x174);
  param_2[0x13] = uVar12;
  param_2[0x11] = uVar6;
  param_2[0x12] = uVar12;
  iVar3 = *(int *)(iVar13 + 0x28c);
  if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 0)) {
    param_2[0xd] = iVar3;
  }
  param_2[0x17] = *(undefined4 *)(iVar13 + 0x16c);
  uVar12 = FUN_00091b6c(param_1);
  iVar3 = *(int *)(iVar9 + 0x484);
  param_2[0x18] = (uVar12 & 3) >> 1;
  if (iVar3 == 0) {
    uVar12 = (uint)(*(int *)(iVar7 + 0x48) == 1);
  }
  else {
    uVar12 = 0;
  }
  param_2[0x19] = uVar12;
  if ((*(int **)(iVar9 + 0x464) == (int *)0x0) || (**(int **)(iVar9 + 0x464) != 1)) {
    uVar6 = 0xffffffff;
  }
  else if (*(int *)(iVar9 + 0x480) < 1) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  param_2[0x1a] = uVar6;
  if ((*(int *)(iVar7 + 0x120) == 0) || (*(char *)(iVar13 + 0x3f4) != '\0')) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = (uint)*(ushort *)(iVar9 + 0x4a0);
  }
  param_2[0x1b] = uVar12;
  iVar3 = *(int *)(iVar13 + 0x40c);
  param_2[0x1c] = iVar3;
  if ((iVar3 != 0) &&
     (((((*(char *)(iVar13 + 0x42a) != '\0' || *(char *)(iVar13 + 0x42b) != '\0') ||
        *(char *)(iVar13 + 0x42c) != '\0') || *(char *)(iVar13 + 0x42d) != '\0') ||
      *(char *)(iVar13 + 0x42e) != '\0') || *(char *)(iVar13 + 0x42f) != '\0')) {
    param_2[0x1d] = iVar13 + 0x42a;
  }
  *(char *)(param_2 + 0x1e) = (char)*(undefined4 *)(iVar13 + 0x410);
  param_2[0x1f] = *(undefined4 *)(iVar13 + 0x288);
  *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)(iVar7 + 0x145);
  param_2[0x21] = *(undefined4 *)(iVar13 + 0x4d4);
  if (*(int *)(iVar13 + 0x4c0) != 0) {
    param_2[0x13] = 1;
    param_2[0x22] = 1;
  }
  iVar7 = *(int *)(iVar13 + 0x5a8);
  param_2[0x26] = *(undefined4 *)(iVar13 + 0x5b0);
  param_2[0x25] = *(undefined4 *)(iVar13 + 0x5a4);
  if (iVar7 != 0) {
    if ((*(uint *)(iVar9 + 0x43c) & 0x1000000) == 0) {
      FUN_000204c8(4,"Not configuring FTM responder as the driver doesn\'t advertise support for it"
                  );
    }
    else {
      param_2[0x27] = 1;
      uVar6 = *(undefined4 *)(*(int *)(iVar9 + 0xc) + 0x14c);
      param_2[0x28] = *(undefined4 *)(*(int *)(iVar9 + 0xc) + 0x148);
      param_2[0x29] = uVar6;
    }
  }
  return 0;
}
