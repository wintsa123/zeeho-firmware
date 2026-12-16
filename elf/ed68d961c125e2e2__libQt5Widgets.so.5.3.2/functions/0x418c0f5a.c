// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0ca、QVariant::clear，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c0f5a
// 地址：0x418c0f5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c0f5a(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_c;

  local_c = *(undefined4 **)(param_1 + 0x16c);
  puVar1 = param_2;
  if (local_c != &QArrayData::shared_null) {
    *(undefined4 **)(param_1 + 0x16c) = &QArrayData::shared_null;
    FUN_4186e0ca(&local_c);
    puVar1 = local_c;
  }
  local_c = puVar1;
  QVariant::clear();
  *(undefined4 *)(param_1 + 0x180) = 2;
  return;
}
