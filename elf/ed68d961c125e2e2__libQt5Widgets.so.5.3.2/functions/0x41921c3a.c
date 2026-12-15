// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419224ee、QFileSystemWatcher::removePath、FUN_41921a88，读写参数对象字段。
// 名称：FUN_41921c3a
// 地址：0x41921c3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921c3a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;

  uStack_14 = param_2;
  FUN_419224ee(&uStack_14,param_1 + 8,param_3,param_4,param_1);
  QFileSystemWatcher::removePath(*(QString **)(param_1 + 0x1c));
  FUN_41921a88(&uStack_14);
  return;
}
