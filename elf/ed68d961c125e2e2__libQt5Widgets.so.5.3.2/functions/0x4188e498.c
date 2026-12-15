// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、FUN_4188f968、operator_new、FUN_4188cd90、FUN_4188e3f4，操作全局量 PTR_LAB_4188db5a_1_41a28b74，读写参数对象字段，返回处理结果。
// 名称：FUN_4188e498
// 地址：0x4188e498
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_4188e498(QObject *param_1,QObject *param_2)

{
  void *pvVar1;

  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_4188db5a_1_41a28b74;
  *(undefined4 **)(param_1 + 8) = &QMapDataBase::shared_null;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined4 **)(param_1 + 0x18) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0xc) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x10) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x1c) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x20) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x24) = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0x28) = 0x100;
  *(undefined4 **)(param_1 + 0x2c) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x30) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x34) = &QHashData::shared_null;
  FUN_4188f968();
  pvVar1 = operator_new(4);
  FUN_4188cd90();
  FUN_4188e3f4(param_1,pvVar1);
  pvVar1 = operator_new(4);
  FUN_4188cda8();
  FUN_4188e3f4(param_1,pvVar1);
  pvVar1 = operator_new(4);
  FUN_4188cdc0();
  FUN_4188e3f4(param_1,pvVar1);
  pvVar1 = operator_new(4);
  FUN_4188cdd8();
  FUN_4188e3f4(param_1,pvVar1);
  pvVar1 = operator_new(4);
  FUN_4188cdf0();
  FUN_4188e3f4(param_1,pvVar1);
  return param_1;
}
