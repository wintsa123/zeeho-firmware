// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::~QIODevice，操作全局量 PTR_metaObject_41786fd4，返回处理结果。
// 名称：FUN_4155a002
// 地址：0x4155a002
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QIODevice * FUN_4155a002(QIODevice *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41786fd4;
  QIODevice::~QIODevice(param_1);
  return param_1;
}
