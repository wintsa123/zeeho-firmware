// 功能：实现 connect：初始化、分配或创建对象并建立所需关联；调用 QDBusConnection::connect、FUN_00022f08、FUN_00022f88，返回处理结果。
// 名称：connect
// 地址：0x223dc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::connect(QString const&, QString const&, QString const&, QString const&,
   QObject*, char const*) */

undefined4 __thiscall
QDBusConnection::connect
          (QDBusConnection *this,QString *param_1,QString *param_2,QString *param_3,QString *param_4
          ,QObject *param_5,char *param_6)

{
  undefined4 uVar1;
  undefined4 *local_18;
  undefined4 *local_14;

  local_18 = &QListData::shared_null;
  local_14 = &QArrayData::shared_null;
  uVar1 = connect(this,param_1,param_2,param_3,param_4,(QStringList *)&local_18,(QString *)&local_14
                  ,param_5,param_6);
  FUN_00022f08((QString *)&local_14);
  FUN_00022f88((QStringList *)&local_18);
  return uVar1;
}
