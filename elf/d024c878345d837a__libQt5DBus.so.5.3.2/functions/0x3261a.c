// 功能：QDBusIntrospection：解析 Interfaces。
// 名称：parseInterfaces
// 地址：0x3261a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusIntrospection::parseInterfaces(QString const&) */

QDBusIntrospection * __thiscall
QDBusIntrospection::parseInterfaces(QDBusIntrospection *this,QString *param_1)

{
  undefined4 *local_24;
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [4];

  local_24 = &QArrayData::shared_null;
  FUN_0002fe90(auStack_20,&local_24,&local_24,param_1);
  FUN_00032810(this,auStack_14);
  FUN_000328c6(auStack_20);
  FUN_00022f08(&local_24);
  return this;
}
