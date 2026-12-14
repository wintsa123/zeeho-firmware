// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、QPlatformScreen::QPlatformScreen、QRegion::QRegion、QTimer::QTimer，操作全局量 PTR_LAB_0001b7b0_1_00033d3c、DAT_00033cd0，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b12a
// 地址：0x1b12a
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001b12a(QObject *param_1)

{
  QObject::QObject(param_1,(QObject *)0x0);
  QPlatformScreen::QPlatformScreen((QPlatformScreen *)(param_1 + 8));
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001b7b0_1_00033d3c;
  *(undefined **)param_1 = &DAT_00033cd0;
  *(undefined4 **)(param_1 + 0x10) = &QListData::shared_null;
  QRegion::QRegion((QRegion *)(param_1 + 0x14));
  QTimer::QTimer((QTimer *)(param_1 + 0x18),(QObject *)0x0);
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0x10;
  *(undefined4 *)(param_1 + 0x48) = 7;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 **)(param_1 + 0x5c) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x60) = &QListData::shared_null;
  param_1[100] = (QObject)0x0;
  return param_1;
}
