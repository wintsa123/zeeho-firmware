// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41875248、operator_delete、FUN_41873d10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41882ece
// 地址：0x41882ece
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41882ece(undefined4 *param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 local_14;

  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    local_14 = param_2;
    FUN_41875248(pvVar1);
    operator_delete(pvVar1);
  }
  *param_1 = 0;
  local_14 = param_1[1];
  param_1[1] = &QHashData::shared_null;
  FUN_41873d10(&local_14);
  return;
}
