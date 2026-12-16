// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c47e、QListData::dispose，读写参数对象字段。
// 名称：FUN_0001c4a2
// 地址：0x1c4a2
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001c4a2(Data *param_1)

{
  FUN_0001c47e(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
