// 功能：实现 disconnect：清理、释放相关资源或注销对象；调用 QDBusConnection::disconnect、FUN_00022f88，返回处理结果。
// 名称：disconnect
// 地址：0x224b0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::disconnect(QString const&, QString const&, QString const&, QString const&,
   QString const&, QObject*, char const*) */

undefined4 __thiscall
QDBusConnection::disconnect
          (QDBusConnection *this,QString *param_1,QString *param_2,QString *param_3,QString *param_4
          ,QString *param_5,QObject *param_6,char *param_7)

{
  undefined4 uVar1;
  undefined4 *local_14 [2];

  local_14[0] = &QListData::shared_null;
  uVar1 = disconnect(this,param_1,param_2,param_3,param_4,(QStringList *)local_14,param_5,param_6,
                     param_7);
  FUN_00022f88((QStringList *)local_14);
  return uVar1;
}
