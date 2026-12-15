// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e7b60、FUN_418e8be4，读写参数对象字段。
// 名称：FUN_418e91b2
// 地址：0x418e91b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e91b2(int param_1)

{
  undefined1 auStack_20 [20];

  FUN_418e7b60(auStack_20,param_1,*(undefined4 *)(param_1 + 4));
  FUN_418e8be4(param_1,auStack_20);
  return;
}
