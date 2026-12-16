// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000198c4、FUN_00019c88、FUN_00019990、FUN_0001c0a0、FUN_00049440，操作全局量 LAB_0001c14e、LAB_0001c168，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c114
// 地址：0x1c114
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001c114(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 uStack_2c;

  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  *param_5 = 0;
  iVar3 = iVar3 + *(int *)(param_1 + 0x10) * 4;
  bVar1 = *(byte *)(iVar4 + 0x13c);
  uVar5 = *(undefined4 *)(iVar3 + 0x108);
  *(undefined4 *)(iVar3 + 0x108) = *(undefined4 *)(iVar4 + 0x94);
  if ((int)((uint)bVar1 << 0x1c) < 0) {
    iVar6 = iVar4 + 0x98;
    iVar3 = FUN_000198c4(iVar6);
    if (iVar3 != 0) {
      if ((param_4 < 0x400 & *(byte *)(iVar4 + 0x13c) >> 3) == 0) goto LAB_0001c14e;
      local_30 = param_1;
      uStack_2c = param_2;
      iVar3 = FUN_00019c88(iVar6,0x1c0a1,&local_30,param_5);
      if (iVar3 < 0) {
        iVar3 = -1;
        iVar2 = FUN_000198c4(iVar6);
        if (iVar2 != 0) goto LAB_0001c168;
      }
      else if (iVar3 == 0) {
        *param_5 = 0;
        iVar3 = 0;
        goto LAB_0001c168;
      }
    }
    iVar3 = FUN_00019990(iVar6,param_3,param_4,param_5);
  }
  else {
LAB_0001c14e:
    local_30 = param_1;
    uStack_2c = param_2;
    iVar3 = FUN_0001c0a0(&local_30,param_3,param_4,param_5);
  }
  if ((0 < iVar3) && (-1 < (int)((uint)*(byte *)(iVar4 + 0x13c) << 0x1f))) {
    FUN_00049440(&local_38);
    *(undefined4 *)(iVar4 + 0x130) = local_38;
    *(undefined4 *)(iVar4 + 0x134) = uStack_34;
    *(byte *)(iVar4 + 0x13c) = *(byte *)(iVar4 + 0x13c) | 1;
  }
LAB_0001c168:
  *(undefined4 *)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 0x10) + 0x42) * 4) = uVar5;
  return iVar3;
}
