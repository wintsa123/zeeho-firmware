// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003233a
// 地址：0x3233a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0003233a(int *param_1)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    QString::reallocData((uint)param_1,(bool)((char)puVar1[1] + '\x01'));
  }
  return *(int *)(*param_1 + 0xc) + *param_1;
}
