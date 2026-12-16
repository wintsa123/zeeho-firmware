// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBackingStore::resize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41874ca6
// 地址：0x41874ca6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41874ca6(int param_1)

{
  if (*(QSize **)(param_1 + 0x20) != (QSize *)0x0) {
    QBackingStore::resize(*(QSize **)(param_1 + 0x20));
  }
  return;
}
