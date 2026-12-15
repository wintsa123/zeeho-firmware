// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194c20c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194c36e
// 地址：0x4194c36e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4194c36e(undefined4 *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;

  puVar4 = (undefined4 *)*param_1;
  iVar2 = *param_2 - (int)puVar4 >> 2;
  if (param_3 == 0) {
    while (0 < iVar2) {
      iVar3 = iVar2 >> 1;
      local_1c = puVar4;
      FUN_4194c20c(&local_1c,iVar3);
      iVar1 = (**(code **)(*(int *)*local_1c + 0x14))((int *)*local_1c,param_4);
      if (iVar1 != 0) {
        puVar4 = local_1c + 1;
        iVar3 = (iVar2 - iVar3) + -1;
      }
      iVar2 = iVar3;
    }
  }
  else {
    while (0 < iVar2) {
      iVar3 = iVar2 >> 1;
      local_1c = puVar4;
      FUN_4194c20c(&local_1c,iVar3);
      iVar1 = (**(code **)(*param_4 + 0x14))
                        (param_4,*local_1c,local_1c,*(code **)(*param_4 + 0x14),param_1);
      if (iVar1 != 0) {
        puVar4 = local_1c + 1;
        iVar3 = (iVar2 - iVar3) + -1;
      }
      iVar2 = iVar3;
    }
  }
  return puVar4;
}
