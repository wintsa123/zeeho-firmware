// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41878762
// 地址：0x41878762
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41878762(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *local_28;
  undefined4 uStack_24;
  int iStack_20;

  local_28 = param_1;
  uStack_24 = param_2;
  iStack_20 = param_3;
  (**(code **)(*(int *)*param_1 + 0xc))(&local_28);
  param_1[2] = local_28;
  param_1[3] = uStack_24;
  (**(code **)(*(int *)*param_1 + 8))(&local_28);
  param_1[4] = local_28;
  param_1[5] = uStack_24;
  (**(code **)(*(int *)*param_1 + 0x10))(&local_28);
  param_1[6] = local_28;
  param_1[7] = uStack_24;
  if ((param_4 == 0) &&
     ((param_3 == 0 ||
      ((param_3 == 1 && (iVar2 = (**(code **)(*(int *)*param_1 + 0x14))(), -1 < iVar2 << 0x1f))))))
  {
    param_1[6] = param_1[4];
  }
  uVar1 = (**(code **)(*(int *)*param_1 + 0x24))();
  param_1[9] = param_2;
  *(undefined1 *)((int)param_1 + 5) = uVar1;
  return;
}
