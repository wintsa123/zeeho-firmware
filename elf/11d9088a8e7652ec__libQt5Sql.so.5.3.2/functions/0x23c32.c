// 功能：构造 QSqlResult 对象。
// 名称：QSqlResult
// 地址：0x23c32
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::QSqlResult(QSqlDriver const*) */

QSqlResult * __thiscall QSqlResult::QSqlResult(QSqlResult *this,QSqlDriver *param_1)

{
  undefined4 *puVar1;
  QSqlDriver *this_00;
  undefined4 uVar2;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *apuStack_2c [2];

  *(undefined **)this = &DAT_0003c820;
  puVar1 = operator_new(0x50);
  *puVar1 = &PTR_FUN_00024120_1_0003c8a4;
  puVar1[4] = 0xffffffff;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined2 *)(puVar1 + 6) = 0;
  puVar1[5] = &QArrayData::shared_null;
  local_30 = &QArrayData::shared_null;
  apuStack_2c[0] = &QArrayData::shared_null;
  local_34 = &QArrayData::shared_null;
  QSqlError::QSqlError((QSqlError *)(puVar1 + 7),apuStack_2c,&local_30,0,&local_34);
  FUN_0001f4a6(&local_34);
  FUN_0001f4a6(&local_30);
  FUN_0001f4a6(apuStack_2c);
  puVar1[0xc] = 4;
  puVar1[0xd] = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = &QArrayData::shared_null;
  puVar1[1] = this;
  *(undefined4 **)(this + 4) = puVar1;
  puVar1[0x10] = &QHashData::shared_null;
  puVar1[0x11] = &QArrayData::shared_null;
  puVar1[0x12] = &QHashData::shared_null;
  puVar1[0x13] = &QArrayData::shared_null;
  FUN_00024500(puVar1 + 2,param_1);
  this_00 = (QSqlDriver *)FUN_000248f0(puVar1 + 2);
  if (this_00 != (QSqlDriver *)0x0) {
    uVar2 = QSqlDriver::numericalPrecisionPolicy(this_00);
    setNumericalPrecisionPolicy(this,uVar2);
  }
  return this;
}
