// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，返回处理结果。
// 名称：FUN_0001c580
// 地址：0x1c580
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001c580(QObject *param_1)

{
  *(code **)param_1 = QPlatformIntegration::screenAdded;
  QObject::~QObject(param_1);
  return param_1;
}
