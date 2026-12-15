// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractAnimation::currentTime，读写参数对象字段，返回处理结果。
// 名称：FUN_4189868a
// 地址：0x4189868a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4189868a(int param_1)

{
  int iVar1;

  iVar1 = QAbstractAnimation::currentTime();
  return *(int *)(param_1 + 8) < iVar1;
}
