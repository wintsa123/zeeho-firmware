// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001ad46、QMutex::~QMutex、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ec20
// 地址：0x1ec20
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001ec20(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0001ad46((int)param_1 + 0x82c);
  QMutex::~QMutex((QMutex *)((int)param_1 + 0x828));
  operator_delete(param_1);
  return;
}
