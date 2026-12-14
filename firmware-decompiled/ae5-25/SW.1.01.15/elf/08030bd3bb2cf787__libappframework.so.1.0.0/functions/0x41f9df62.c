// 功能：析构 QVector 中的 QSharedPointer 区间：每 8 字节一项，非空时释放引用数据。
// 名称：FUN_41f9df62
// 地址：0x41f9df62
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9df62(int param_1,int param_2)

{
  int *piVar1;

  while (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 4);
    param_1 = param_1 + 8;
    if (*piVar1 != 0) {
      FUN_41f9de40();
    }
  }
  return;
}
