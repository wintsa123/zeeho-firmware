// 功能：实现 disconnect：清理、释放相关资源或注销对象；调用 QDBusConnection::disconnect、FUN_00022f08、FUN_00022f88，返回处理结果。
// 名称：disconnect
// 地址：0x22464
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::disconnect(QString const&, QString const&, QString const&, QString const&,
   QObject*, char const*) */

undefined4 __thiscall
QDBusConnection::disconnect
          (QDBusConnection *this,QString *param_1,QString *param_2,QString *param_3,QString *param_4
          ,QObject *param_5,char *param_6)

{
  undefined4 uVar1;
  undefined4 *local_18;
  undefined4 *local_14;

  local_18 = &QListData::shared_null;
  local_14 = &QArrayData::shared_null;
  uVar1 = disconnect(this,param_1,param_2,param_3,param_4,(QStringList *)&local_18,
                     (QString *)&local_14,param_5,param_6);
  FUN_00022f08((QString *)&local_14);
  FUN_00022f88((QStringList *)&local_18);
  return uVar1;
}
