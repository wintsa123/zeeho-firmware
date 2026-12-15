// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00049440、FUN_0001cab0、FUN_00039c60，操作全局量 LAB_0001d8f6、LAB_0001d996，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d87c
// 地址：0x1d87c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001d87c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_2c [2];

  *(undefined4 *)(param_3 + 0x38) = 0;
  *(byte *)(param_3 + 0x3c) = *(byte *)(param_3 + 0x3c) & 0xfa | 1;
  if (*(int *)(param_3 + 4) != 0) {
    iVar3 = param_6 + (uint)CARRY4(param_5,-(param_6 >> 0x1f));
    do {
      FUN_00049440(&local_38);
      *(undefined4 *)(param_3 + 0x20) = local_38;
      *(undefined4 *)(param_3 + 0x24) = uStack_34;
      iVar4 = *(int *)(param_3 + 4);
      do {
        if ((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 0x1c), iVar4 == 0)) {
          uVar1 = param_5;
          iVar4 = param_6;
          goto LAB_0001d8f6;
        }
      } while (*(int *)(param_3 + 8) != *(int *)(iVar4 + 4));
      uVar1 = param_5 + -(param_6 >> 0x1f) >> 1 | iVar3 * -0x80000000;
      iVar4 = iVar3 >> 1;
LAB_0001d8f6:
      puVar5 = *(undefined4 **)(param_1 + 8);
      *(uint *)(param_3 + 0x28) = uVar1;
      uVar6 = *puVar5;
      *(int *)(param_3 + 0x2c) = iVar4;
      local_2c[0] = *(int *)(param_3 + 0x10);
      iVar2 = (**(code **)(param_3 + 0xc))
                        (param_3 + 0x10,param_2,*(undefined4 *)(param_1 + 0xc),*(int *)(param_3 + 4)
                         ,uVar6);
      iVar4 = *(int *)(param_3 + 0x10);
      if (iVar2 == 0) goto joined_r0x0001d914;
      if (iVar4 != 0) {
        FUN_0001cab0(param_3 + 0x10,param_2);
      }
      if (local_2c[0] != 0) {
        FUN_0001cab0(local_2c,param_2);
      }
      iVar4 = *(int *)(param_3 + 4);
      *(int *)(param_3 + 0x34) = iVar2;
      do {
        if ((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 0x1c), iVar4 == 0)) {
          *(undefined4 *)(param_3 + 4) = 0;
          goto LAB_0001d996;
        }
      } while (*(int *)(param_3 + 8) != *(int *)(iVar4 + 4));
      *(int *)(param_3 + 4) = iVar4;
    } while( true );
  }
  goto LAB_0001d996;
joined_r0x0001d914:
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar4 + 0x10) = uVar6;
  }
  iVar3 = *(int *)(param_3 + 4);
  do {
    if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x1c), iVar3 == 0)) goto LAB_0001d942;
  } while (*(int *)(param_3 + 8) != *(int *)(iVar3 + 4));
  FUN_00039c60(param_2,*(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x28),
               *(undefined4 *)(param_3 + 0x2c),*(undefined4 *)(param_3 + 0x30));
LAB_0001d942:
  if (local_2c[0] != 0) {
    FUN_0001cab0(local_2c,param_2);
  }
  *(undefined4 *)(param_3 + 0x34) = 0;
  if (*(int *)(param_3 + 4) != 0) {
    return 0;
  }
LAB_0001d996:
  *(byte *)(param_3 + 0x3c) = *(byte *)(param_3 + 0x3c) | 2;
  return *(undefined4 *)(param_3 + 0x34);
}
