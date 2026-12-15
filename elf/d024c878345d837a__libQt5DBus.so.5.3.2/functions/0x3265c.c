// 功能：QDBusIntrospection：解析 Object。
// 名称：parseObject
// 地址：0x3265c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusIntrospection::parseObject(QString const&, QString const&, QString const&) */

QDBusIntrospection * __thiscall
QDBusIntrospection::parseObject
          (QDBusIntrospection *this,QString *param_1,QString *param_2,QString *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_2c;
  undefined1 auStack_28 [8];
  int *local_20;

  FUN_0002fe90(auStack_28,param_2,param_3,param_1);
  local_2c = local_20;
  if (local_20 != (int *)0x0) {
    FUN_00022e8e();
  }
  if (local_2c == (int *)0x0) {
    *(undefined4 *)this = 0;
    *(undefined4 **)(this + 4) = &QArrayData::shared_null;
    *(undefined4 **)(this + 8) = &QArrayData::shared_null;
    *(undefined4 **)(this + 0xc) = &QListData::shared_null;
    *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  }
  else {
    if (*local_2c != 1) {
      piVar2 = operator_new(0x14);
      FUN_00032794(piVar2,local_2c);
      FUN_00022e8e(piVar2);
      iVar3 = FUN_00022eda(local_2c);
      piVar1 = local_2c;
      if ((iVar3 == 0) && (local_2c != (int *)0x0)) {
        FUN_000327ca(local_2c);
        operator_delete(piVar1);
      }
      local_2c = piVar2;
    }
    FUN_00032794(this,local_2c);
  }
  FUN_000327ee(&local_2c);
  FUN_000328c6(auStack_28);
  return this;
}
