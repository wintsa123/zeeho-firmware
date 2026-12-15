// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTimeZonePrivate::QTimeZonePrivate、FUN_4151ae64，操作全局量 PTR_FUN_41519858_1_41786d30，读写参数对象字段，返回处理结果。
// 名称：FUN_4151b4a4
// 地址：0x4151b4a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_4151b4a4(QTimeZonePrivate *param_1,undefined4 param_2)

{
  QTimeZonePrivate::QTimeZonePrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_41519858_1_41786d30;
  *(undefined1 **)(param_1 + 0xc) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0x10) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0x14) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0x18) = QArrayData::shared_null;
  FUN_4151ae64(param_1,param_2);
  return param_1;
}
