// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTimeZonePrivate::QTimeZonePrivate、FUN_415169cc、FUN_414d7bbc、FUN_414d7bdc，操作全局量 PTR_FUN_41516248_1_41786c44、DAT_4164bed4，读写参数对象字段，返回处理结果。
// 名称：FUN_41516a0a
// 地址：0x41516a0a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_41516a0a(QTimeZonePrivate *param_1)

{
  undefined *local_18;
  undefined *local_14;

  QTimeZonePrivate::QTimeZonePrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_41516248_1_41786c44;
  *(undefined1 **)(param_1 + 0xc) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x10) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x14) = QArrayData::shared_null;
  local_18 = &DAT_4164bed4;
  local_14 = &DAT_4164beec;
  FUN_415169cc(param_1,&local_14,0,&local_18,&local_18,0,&local_18);
  FUN_414d7bbc(&local_14);
  FUN_414d7bdc(&local_18);
  return param_1;
}
