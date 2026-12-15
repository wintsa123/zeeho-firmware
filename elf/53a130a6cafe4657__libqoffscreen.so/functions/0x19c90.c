// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，返回处理结果。
// 名称：FUN_00019c90
// 地址：0x19c90
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QObject * FUN_00019c90(QObject *param_1)

{
  *(code **)param_1 = QPlatformIntegration::screenAdded;
  QObject::~QObject(param_1);
  return param_1;
}
