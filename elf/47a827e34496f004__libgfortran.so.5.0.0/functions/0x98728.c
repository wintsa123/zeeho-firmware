// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、CARRY4、memcpy、FUN_00098648、FUN_000984e4，操作全局量 LAB_00098832、LAB_000987ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00098728
// 地址：0x98728
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00098728(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x38);
  iVar6 = (int)param_3 >> 0x1f;
  if (uVar1 == 0) {
    uVar1 = *(uint *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x1c);
    if ((int)param_3 <= (int)uVar1 / 2) {
      iVar4 = (int)uVar1 >> 0x1f;
      iVar3 = 0;
      if ((int)((iVar4 - iVar6) - (uint)(uVar1 < param_3)) < 0 ==
          (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar1 < param_3))))
      goto LAB_00098832;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x1c);
    uVar7 = *(uint *)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 0xc);
    uVar5 = *(uint *)(param_1 + 0x2c);
    iVar4 = iVar3 + iVar6 + (uint)CARRY4(uVar2,param_3);
    iVar9 = iVar8 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar7,uVar5);
    bVar10 = uVar7 + uVar5 < uVar2 + param_3;
    if (((int)((iVar3 - iVar8) - (uint)(uVar2 < uVar7)) < 0 ==
         (SBORROW4(iVar3,iVar8) != SBORROW4(iVar3 - iVar8,(uint)(uVar2 < uVar7))) &&
         (int)((iVar9 - iVar4) - (uint)bVar10) < 0 ==
         (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)bVar10))) &&
       (iVar8 = iVar8 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar7,uVar1),
       bVar10 = uVar7 + uVar1 < uVar2,
       (int)((iVar8 - iVar3) - (uint)bVar10) < 0 ==
       (SBORROW4(iVar8,iVar3) != SBORROW4(iVar8 - iVar3,(uint)bVar10)))) {
      iVar3 = uVar2 - uVar7;
LAB_00098832:
      memcpy((void *)(iVar3 + *(int *)(param_1 + 0x28)),param_2,param_3);
      uVar1 = *(uint *)(param_1 + 0x18);
      iVar3 = *(int *)(param_1 + 0x1c);
      iVar4 = (param_3 - *(int *)(param_1 + 8)) + uVar1;
      if (*(int *)(param_1 + 0x38) < iVar4) {
        *(int *)(param_1 + 0x38) = iVar4;
      }
      goto LAB_000987ec;
    }
  }
  FUN_00098648(param_1);
  if (*(int *)(param_1 + 0x2c) / 2 < (int)param_3) {
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c) ||
        *(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x18)) {
      FUN_000984e4(param_1);
      if (extraout_r1 < 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
    }
    param_3 = FUN_0009855c(param_1,param_2,param_3);
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar1 = *(uint *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar6 = (int)param_3 >> 0x1f;
    *(uint *)(param_1 + 0x10) = uVar2 + param_3;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar6 + (uint)CARRY4(uVar2,param_3);
  }
  else {
    memcpy(*(void **)(param_1 + 0x28),param_2,param_3);
    uVar1 = *(uint *)(param_1 + 0x18);
    iVar3 = *(int *)(param_1 + 0x1c);
    *(uint *)(param_1 + 8) = uVar1;
    *(int *)(param_1 + 0xc) = iVar3;
    *(uint *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + param_3;
  }
LAB_000987ec:
  iVar4 = *(int *)(param_1 + 0x24);
  uVar2 = param_3 + uVar1;
  iVar6 = iVar6 + iVar3 + (uint)CARRY4(param_3,uVar1);
  *(uint *)(param_1 + 0x18) = uVar2;
  *(int *)(param_1 + 0x1c) = iVar6;
  bVar10 = *(uint *)(param_1 + 0x20) < uVar2;
  if ((int)((iVar4 - iVar6) - (uint)bVar10) < 0 !=
      (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar10))) {
    *(uint *)(param_1 + 0x20) = uVar2;
    *(int *)(param_1 + 0x24) = iVar6;
  }
  return param_3;
}
