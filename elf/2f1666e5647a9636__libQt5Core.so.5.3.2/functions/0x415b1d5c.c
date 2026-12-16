// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMetaType::destruct、QMetaType::destroy、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b1d5c
// 地址：0x415b1d5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b1d5c(undefined4 *param_1)

{
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xb) << 0x19)) {
    QMetaType::destruct(param_1[2] & 0x3fffffff,param_1);
    return;
  }
  QMetaType::destroy(param_1[2] & 0x3fffffff,*(void **)*param_1);
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete((void *)*param_1);
  return;
}
