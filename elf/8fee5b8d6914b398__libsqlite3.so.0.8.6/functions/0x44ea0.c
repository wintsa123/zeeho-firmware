// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00040854、FUN_00032260、FUN_000329d0、FUN_00032b48，操作全局量 LAB_00044ff6、LAB_00044f6e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044ea0
// 地址：0x44ea0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00044ea0(int param_1,int param_2,uint *param_3,size_t param_4,uint *param_5,uint param_6,
                 int *param_7)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  undefined1 uVar9;
  void *pvVar10;
  undefined1 uVar11;
  uint uVar12;
  int local_2c [2];

  if ((*(char *)(param_1 + 1) != '\0') ||
     ((int)(uint)*(ushort *)(param_1 + 0x10) <= (int)(param_4 + 1))) {
    if (param_5 != (uint *)0x0) {
      memcpy(param_5,param_3,param_4);
      param_3 = param_5;
    }
    if (param_6 != 0) {
      *param_3 = param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
                 param_6 >> 0x18;
    }
    iVar3 = *(byte *)(param_1 + 1) + 8;
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) + 1;
    *(uint **)(param_1 + iVar3 * 4) = param_3;
    *(short *)(param_1 + iVar3 * 2 + 6) = (short)param_2;
    return;
  }
  local_2c[0] = FUN_00040854(*(undefined4 *)(param_1 + 0x48));
  iVar3 = local_2c[0];
  if (local_2c[0] != 0) {
LAB_00044ff6:
    *param_7 = iVar3;
    return;
  }
  uVar4 = (uint)*(byte *)(param_1 + 5);
  pvVar10 = *(void **)(param_1 + 0x38);
  iVar6 = uVar4 + 5;
  iVar2 = uVar4 + 6;
  uVar12 = (uint)CONCAT11(*(undefined1 *)((int)pvVar10 + iVar6),
                          *(undefined1 *)((int)pvVar10 + iVar2));
  uVar7 = (uint)*(ushort *)(param_1 + 0xe) + (uint)*(ushort *)(param_1 + 0x12) * 2;
  if (uVar12 < uVar7) {
    if ((uVar12 != 0) || (*(int *)(*(int *)(param_1 + 0x34) + 0x24) != 0x10000)) {
      iVar3 = FUN_00032260(0xe96e);
      uVar11 = (undefined1)iVar3;
      uVar9 = 0;
      pvVar8 = pvVar10;
      if (iVar3 != 0) goto LAB_00044ff6;
      goto LAB_00044f6e;
    }
    uVar12 = 0x10000;
  }
  if (((*(char *)((int)pvVar10 + uVar4 + 2) != '\0') ||
      (*(char *)((int)pvVar10 + uVar4 + 1) != '\0')) && (uVar7 + 1 < uVar12)) {
    pvVar8 = (void *)FUN_000329d0(param_1,param_4,local_2c);
    if (pvVar8 != (void *)0x0) {
      uVar9 = (undefined1)((uint)((int)pvVar8 - (int)pvVar10) >> 8);
      uVar11 = (undefined1)((int)pvVar8 - (int)pvVar10);
      goto LAB_00044f6e;
    }
    iVar3 = local_2c[0];
    if (local_2c[0] != 0) goto LAB_00044ff6;
  }
  if ((int)uVar12 < (int)(uVar7 + 2 + param_4)) {
    iVar3 = FUN_00032b48(param_1);
    if (iVar3 != 0) goto LAB_00044ff6;
    uVar12 = (CONCAT11(*(undefined1 *)((int)pvVar10 + iVar6),*(undefined1 *)((int)pvVar10 + iVar2))
              - 1 & 0xffff) + 1;
    local_2c[0] = 0;
  }
  iVar3 = uVar12 - param_4;
  uVar9 = (undefined1)((uint)iVar3 >> 8);
  uVar11 = (undefined1)iVar3;
  *(undefined1 *)((int)pvVar10 + iVar6) = uVar9;
  *(undefined1 *)((int)pvVar10 + iVar2) = uVar11;
  pvVar8 = (void *)(iVar3 + (int)pvVar10);
LAB_00044f6e:
  *(short *)(param_1 + 0x10) = (*(short *)(param_1 + 0x10) - (short)param_4) + -2;
  puVar1 = memcpy(pvVar8,param_3,param_4);
  if (param_6 != 0) {
    *puVar1 = param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
              param_6 >> 0x18;
  }
  iVar3 = *(int *)(param_1 + 0x40);
  pvVar8 = (void *)(iVar3 + param_2 * 2);
  memmove((void *)((int)pvVar8 + 2),pvVar8,((uint)*(ushort *)(param_1 + 0x12) - param_2) * 2);
  *(undefined1 *)(iVar3 + param_2 * 2) = uVar9;
  *(undefined1 *)((int)pvVar8 + 1) = uVar11;
  iVar3 = *(byte *)(param_1 + 5) + 4;
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  cVar5 = *(char *)((int)pvVar10 + iVar3) + '\x01';
  *(char *)((int)pvVar10 + iVar3) = cVar5;
  if (cVar5 == '\0') {
    iVar3 = *(byte *)(param_1 + 5) + 3;
    *(char *)((int)pvVar10 + iVar3) = *(char *)((int)pvVar10 + iVar3) + '\x01';
  }
  if ((*(char *)(*(int *)(param_1 + 0x34) + 0x11) != '\0') && (*param_7 == 0)) {
    FUN_00044590(param_1,param_3,param_7);
  }
  return;
}
