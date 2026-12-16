// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017ea4、FUN_0001ead0、FUN_00023498、FUN_0001ea24、FUN_0001ebc0，操作全局量 LAB_000235ae、LAB_00023666，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023594
// 地址：0x23594
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00023594(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 local_28;

  if ((((*(char *)(param_1 + 0x10) != '\0') && (*(int *)(param_1 + 0x1c) != 0)) ||
      (*(int *)(*(int *)(param_1 + 0xd4) + 0xc) != 0)) || (uVar5 = *param_2, uVar5 == 0)) {
    *param_2 = *(uint *)(param_1 + 0xa0);
LAB_000235ae:
    if (param_3 < 0) {
      uVar3 = *(undefined2 *)(param_1 + 0x96);
    }
    else {
      uVar3 = (undefined2)param_3;
    }
    *(undefined2 *)(param_1 + 0x96) = uVar3;
    FUN_00017ea4(param_1);
    return 0;
  }
  if (*(uint *)(param_1 + 0xa0) == uVar5) goto LAB_000235ae;
  local_28 = 0;
  if (*(char *)(param_1 + 0x11) != '\0') {
    iVar4 = **(int **)(param_1 + 0x40);
    if (iVar4 != 0) {
      iVar1 = (**(code **)(iVar4 + 0x18))(*(int **)(param_1 + 0x40),&local_28);
      iVar4 = 0;
      if (iVar1 != 0) goto LAB_00023666;
    }
  }
  iVar4 = FUN_0001ead0(uVar5);
  if (iVar4 == 0) {
    iVar4 = 0;
    iVar1 = 7;
  }
  else {
    FUN_00023498(param_1);
    if ((*(int *)(*(int *)(param_1 + 0xd4) + 0x18) == 0) ||
       (iVar1 = FUN_0001ea24(*(int *)(param_1 + 0xd4),uVar5), iVar1 == 0)) {
      FUN_0001ebc0(*(undefined4 *)(param_1 + 0xd0));
      *(int *)(param_1 + 0xd0) = iVar4;
      uVar2 = FUN_0007dbd8((uint)local_28 + uVar5 + -1,
                           local_28._4_4_ + (uint)CARRY4((uint)local_28,uVar5) + -1 +
                           (uint)((uint)local_28 + uVar5 != 0),uVar5,0);
      *(uint *)(param_1 + 0xa0) = uVar5;
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
      *param_2 = uVar5;
      goto LAB_000235ae;
    }
  }
LAB_00023666:
  FUN_0001ebc0(iVar4);
  *param_2 = *(uint *)(param_1 + 0xa0);
  return iVar1;
}
