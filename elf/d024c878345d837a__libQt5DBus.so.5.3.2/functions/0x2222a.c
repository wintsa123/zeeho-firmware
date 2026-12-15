// 功能：实现 send：设置、写入或发送数据；调用 QDBusConnection::send、QString::fromLatin1_helper、QDBusError::QDBusError、FUN_00022f08、FUN_00022f22，使用字符串 "Not connected to D-BUS server"，根据条件分支处理，读写参数对象字段。
// 名称：send
// 地址：0x2222a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::send(QDBusMessage const&) const */

bool QDBusConnection::send(QDBusMessage *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_24;
  QDBusError aQStack_20 [16];

  if ((*(int *)param_1 == 0) || (*(int *)(*(int *)param_1 + 0x20) == 0)) {
    local_24 = QString::fromLatin1_helper("Not connected to D-BUS server",0x1d);
    QDBusError::QDBusError(aQStack_20,0xe,&local_24);
    FUN_00022f08(&local_24);
    if (*(int *)param_1 != 0) {
      QDBusError::operator=((QDBusError *)(*(int *)param_1 + 0x44),aQStack_20);
    }
    FUN_00022f22(aQStack_20);
    bVar2 = false;
  }
  else {
    iVar1 = FUN_000278b4();
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
