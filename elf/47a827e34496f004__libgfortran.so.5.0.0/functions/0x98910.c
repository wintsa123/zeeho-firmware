// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorShiftRight、memcpy、CARRY4、SBORROW4、FUN_000984e4，操作全局量 LAB_00098944、LAB_0009894c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00098910
// 地址：0x98910
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

size_t FUN_00098910(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;

  uVar8 = *(uint *)(param_1 + 0x34);
  uVar5 = *(uint *)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x1c);
  uVar10 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  if (uVar8 == 0) {
    *(uint *)(param_1 + 8) = uVar5;
    *(int *)(param_1 + 0xc) = iVar6;
    uVar1 = uVar5;
    if ((int)param_3 < 1) {
LAB_00098944:
      if (param_3 != 0) {
        memcpy(param_2,(void *)((uVar5 - uVar1) + *(int *)(param_1 + 0x28)),param_3);
        uVar5 = *(uint *)(param_1 + 0x18);
        iVar6 = *(int *)(param_1 + 0x1c);
      }
      goto LAB_0009894c;
    }
LAB_00098a36:
    __n = (uVar8 + uVar1) - uVar5;
    param_3 = param_3 - __n;
    memcpy(param_2,(void *)(*(int *)(param_1 + 0x28) + (uVar5 - uVar1)),__n);
    param_2 = (void *)((int)param_2 + __n);
    uVar5 = *(uint *)(param_1 + 0x18) + __n;
    iVar6 = *(int *)(param_1 + 0x1c) +
            ((int)__n >> 0x1f) + (uint)CARRY4(*(uint *)(param_1 + 0x18),__n);
  }
  else {
    uVar1 = *(uint *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    iVar7 = (int)((ulonglong)uVar10 >> 0x20) + iVar6 + (uint)CARRY4((uint)uVar10,uVar5);
    uVar3 = uVar1 + uVar8;
    iVar4 = iVar2 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar1,uVar8);
    bVar9 = uVar3 < (uint)uVar10 + uVar5;
    if ((int)((iVar4 - iVar7) - (uint)bVar9) < 0 ==
        (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar9))) {
      if ((int)((iVar6 - iVar2) - (uint)(uVar5 < uVar1)) < 0 ==
          (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)(uVar5 < uVar1))))
      goto LAB_00098944;
      __n = 0;
    }
    else {
      __n = 0;
      if ((int)((iVar6 - iVar2) - (uint)(uVar5 < uVar1)) < 0 ==
          (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)(uVar5 < uVar1))) &&
          (int)((iVar4 - iVar6) - (uint)(uVar3 < uVar5)) < 0 ==
          (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar3 < uVar5))))
      goto LAB_00098a36;
    }
  }
  if ((*(int *)(param_1 + 0x14) != iVar6 || *(uint *)(param_1 + 0x10) != uVar5) &&
     (FUN_000984e4(param_1,0,uVar5,iVar6,0), extraout_r1 < 0)) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x10) = uVar5;
  *(int *)(param_1 + 0x14) = iVar6;
  *(uint *)(param_1 + 8) = uVar5;
  *(int *)(param_1 + 0xc) = iVar6;
  if (*(int *)(param_1 + 0x2c) / 2 < (int)param_3) {
    uVar5 = FUN_000988a4(param_1,param_2,param_3);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    uVar8 = *(uint *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(uint *)(param_1 + 0x10) = uVar8 + uVar5;
    *(uint *)(param_1 + 0x14) =
         *(int *)(param_1 + 0x14) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
  }
  else {
    uVar5 = FUN_000988a4(param_1,*(undefined4 *)(param_1 + 0x28));
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    uVar8 = *(uint *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x34) = uVar5;
    *(uint *)(param_1 + 0x10) = uVar8 + uVar5;
    *(uint *)(param_1 + 0x14) =
         *(int *)(param_1 + 0x14) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
    if ((int)param_3 <= (int)uVar5) {
      uVar5 = param_3;
    }
    memcpy(param_2,*(void **)(param_1 + 0x28),uVar5);
  }
  param_3 = uVar5 + __n;
  uVar5 = *(uint *)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x1c);
  uVar10 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
LAB_0009894c:
  *(uint *)(param_1 + 0x18) = (uint)uVar10 + uVar5;
  *(uint *)(param_1 + 0x1c) =
       (int)((ulonglong)uVar10 >> 0x20) + iVar6 + (uint)CARRY4((uint)uVar10,uVar5);
  return param_3;
}
