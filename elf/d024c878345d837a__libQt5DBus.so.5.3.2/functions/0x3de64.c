// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003de4a、operator_delete，根据条件分支处理。
// 名称：FUN_0003de64
// 地址：0x3de64
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003de64(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0003de4a();
  operator_delete(param_1);
  return;
}
