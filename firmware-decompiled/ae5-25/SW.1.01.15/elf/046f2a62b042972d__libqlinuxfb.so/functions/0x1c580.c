// 功能：功能未能确认；可见对 QObject 的调用。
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
