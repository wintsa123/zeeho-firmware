// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QImage::QImage、QTimer::setInterval、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2timeout()"，读写参数对象字段。
// 名称：FUN_0001b1a4
// 地址：0x1b1a4
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001b1a4(int param_1)

{
  QImage *pQVar1;
  int local_18;
  int iStack_14;

  local_18 = (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34)) + 1;
  iStack_14 = (*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x38)) + 1;
  pQVar1 = operator_new(0x10);
  QImage::QImage(pQVar1,(Connection *)&local_18,*(undefined4 *)(param_1 + 0x48));
  *(QImage **)(param_1 + 0x54) = pQVar1;
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 1;
  QTimer::setInterval(param_1 + 0x18);
  QObject::connect((Connection *)&local_18,param_1 + 0x18,"2timeout()",param_1,"1doRedraw()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  return;
}
