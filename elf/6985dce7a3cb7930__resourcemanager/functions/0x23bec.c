// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_000230e0、FUN_00022c9c、operator_new、FUN_0002397c，使用字符串 "SmHandler"，并访问全局量 LAB_00023c94，根据条件分支处理。
// 名称：FUN_00023bec
// 地址：0x23bec
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00023bec(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_58;
  undefined1 auStack_54 [56];

  FUN_000226a0(auStack_54,"SmHandler","setupTempStateStackWithStatesToEnter",1);
  *(undefined4 *)(param_2 + 0x90) = 0;
  iVar1 = FUN_000230e0(param_2 + 0xa4,param_3);
  do {
    iVar3 = *(int *)(param_2 + 0x90);
    *(int *)(param_2 + 0x90) = iVar3 + 1;
    FUN_00022c9c(*(int *)(param_2 + 0x84) + iVar3 * 8,iVar1 + 0x18);
    iVar1 = FUN_000230e0(param_2 + 0xa4,*(int *)(iVar1 + 0x18) + 8);
    if (iVar1 == param_2 + 0xa8) {
      puVar2 = operator_new(0x14);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *(undefined1 *)(puVar2 + 4) = 0;
      FUN_0002397c(&local_58,puVar2);
      iVar1 = local_58;
      *param_1 = (int)puVar2;
      local_58 = 0;
      param_1[1] = iVar1;
      FUN_0001ab9c(&local_58);
      goto LAB_00023c94;
    }
  } while (*(char *)(*(int *)(iVar1 + 0x18) + 0x10) == '\0');
  *param_1 = *(int *)(iVar1 + 0x18);
  FUN_0001aaac(param_1 + 1,iVar1 + 0x1c);
LAB_00023c94:
  FUN_000226ee(auStack_54);
  return param_1;
}
