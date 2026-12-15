// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a9b4、FUN_0003233a、FUN_0002d30e、FUN_0002a9f0、QString::resize，读写参数对象字段，返回处理结果。
// 名称：FUN_0003244a
// 地址：0x3244a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0003244a(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *local_14;

  iVar1 = *(int *)(*(int *)param_2[1] + 4) + *(int *)*param_2;
  local_14 = param_2;
  FUN_0002a9b4(param_1,*(int *)(*param_1 + 4) + iVar1,*param_1,iVar1,param_1);
  iVar1 = FUN_0003233a(param_1);
  local_14 = (undefined4 *)(iVar1 + *(int *)(*param_1 + 4) * 2);
  FUN_0002d30e(*(undefined4 *)*param_2,((undefined4 *)*param_2)[1],&local_14);
  FUN_0002a9f0(param_2[1],&local_14);
  QString::resize((int)param_1);
  return param_1;
}
