// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001ca4e、QObject::~QObject，操作全局量 PTR_metaObject_00033a64，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ca64
// 地址：0x1ca64
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001ca64(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_00033a64;
  FUN_0001ca4e(*(undefined4 *)(param_1 + 8));
  *(code **)param_1 = QPlatformIntegration::screenAdded;
  QObject::~QObject(param_1);
  return param_1;
}
