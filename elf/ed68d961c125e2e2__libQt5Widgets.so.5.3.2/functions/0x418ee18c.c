// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188ac96、FUN_418eddca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418ee18c
// 地址：0x418ee18c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418ee18c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_14;

  local_14 = param_3;
  iVar1 = FUN_4188ac96(param_2 + 0xe4,&local_14,0,param_4,param_1);
  FUN_418eddca(param_2);
  if ((iVar1 < 0) || (iVar2 = *(int *)(param_2 + 0x108), *(int *)(iVar2 + 4) <= iVar1)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0xffffffff;
    param_1[3] = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(iVar2 + iVar1 * 0x10 + *(int *)(iVar2 + 0xc));
    uVar4 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    *param_1 = *puVar3;
    param_1[1] = uVar4;
    param_1[2] = uVar5;
    param_1[3] = uVar6;
  }
  return param_1;
}
