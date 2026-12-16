// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTimeZonePrivate::QTimeZonePrivate、FUN_415169cc，操作全局量 PTR_FUN_41516248_1_41786c44，读写参数对象字段。
// 名称：FUN_41516b78
// 地址：0x41516b78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate *
FUN_41516b78(QTimeZonePrivate *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  uVar1 = param_4;
  QTimeZonePrivate::QTimeZonePrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_41516248_1_41786c44;
  *(undefined1 **)(param_1 + 0xc) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x10) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x14) = QArrayData::shared_null;
  FUN_415169cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar1);
  return param_1;
}
