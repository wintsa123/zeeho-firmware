// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMediaServiceProviderFactoryInterface::~QMediaServiceProviderFactoryInterface、QObject::~QObject，读写参数对象字段，返回处理结果。
// 名称：FUN_00016f18
// 地址：0x16f18
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QObject * FUN_00016f18(QObject *param_1)

{
  *(code **)param_1 = QObjectData::dynamicMetaObject;
  *(code **)(param_1 + 8) = QFile::setPermissions;
  QMediaServiceProviderFactoryInterface::~QMediaServiceProviderFactoryInterface
            ((QMediaServiceProviderFactoryInterface *)(param_1 + 8));
  QObject::~QObject(param_1);
  return param_1;
}
