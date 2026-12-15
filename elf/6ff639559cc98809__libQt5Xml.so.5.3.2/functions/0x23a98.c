// 功能：实现 append：设置、写入或发送数据；调用 QXmlAttributes::append、QListData::append、FUN_00029cb2、operator_new、FUN_00029c64，根据条件分支处理，返回处理结果。
// 名称：append
// 地址：0x23a98
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::append(QString const&, QString const&, QString const&, QString const&) */

void __thiscall
QXmlAttributes::append
          (QXmlAttributes *this,QString *param_1,QString *param_2,QString *param_3,QString *param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *local_28;
  undefined4 *puStack_24;
  undefined4 *local_20;
  undefined4 *apuStack_1c [2];

  local_28 = &QArrayData::shared_null;
  puStack_24 = &QArrayData::shared_null;
  local_20 = &QArrayData::shared_null;
  apuStack_1c[0] = &QArrayData::shared_null;
  QString::operator=((QString *)&local_28,param_1);
  QString::operator=((QString *)&puStack_24,param_2);
  QString::operator=((QString *)&local_20,param_3);
  QString::operator=((QString *)apuStack_1c,param_4);
  if (**(uint **)(this + 4) < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_00029cb2(this + 4,0x7fffffff,1);
  }
  pvVar2 = operator_new(0x10);
  FUN_00029c64(pvVar2,&local_28);
  *puVar1 = pvVar2;
  FUN_000299f6(&local_28);
  return;
}
