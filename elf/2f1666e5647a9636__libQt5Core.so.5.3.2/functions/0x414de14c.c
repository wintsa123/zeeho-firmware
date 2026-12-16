// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7bdc、QtPrivate::ExceptionHolder::~ExceptionHolder、FUN_414dcfd4、QWaitCondition::~QWaitCondition、FUN_414de0be，读写参数对象字段，返回处理结果。
// 名称：FUN_414de14c
// 地址：0x414de14c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414de14c(int param_1)

{
  FUN_414d7bdc(param_1 + 100);
  QtPrivate::ExceptionHolder::~ExceptionHolder((ExceptionHolder *)(param_1 + 0x60));
  FUN_414dcfd4(param_1 + 0x3c);
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 0x38));
  FUN_414de0be(param_1 + 0x10);
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 0xc));
  QMutex::~QMutex((QMutex *)(param_1 + 8));
  return param_1;
}
