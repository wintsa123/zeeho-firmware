// 功能：构造 QSqlDriver 对象。
// 名称：QSqlDriver
// 地址：0x220b2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::QSqlDriver(QObject*) */

QSqlDriver * __thiscall QSqlDriver::QSqlDriver(QSqlDriver *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *apuStack_2c [2];

  this_00 = operator_new(0x60);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00022cf4_1_0003c678;
  local_30 = &QArrayData::shared_null;
  apuStack_2c[0] = &QArrayData::shared_null;
  local_34 = &QArrayData::shared_null;
  QSqlError::QSqlError((QSqlError *)(this_00 + 0x48),apuStack_2c,&local_30,0,&local_34);
  FUN_0001f4a6(&local_34);
  FUN_0001f4a6(&local_30);
  FUN_0001f4a6(apuStack_2c);
  *(undefined4 *)(this_00 + 0x58) = 4;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_0003caa0;
  return this;
}
