// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDate::year、QDate::month、QDate::day，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x38870
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument&, QDate const&) */

QDBusArgument * operator<<(QDBusArgument *param_1,QDate *param_2)

{
  int iVar1;
  QDBusArgument *pQVar2;
  uint uVar3;
  bool bVar4;

  QDBusArgument::beginStructure(param_1);
  uVar3 = *(int *)(param_2 + 4) + 0xb6 + (uint)(0x611006e0 < *(uint *)param_2);
  bVar4 = uVar3 < 0x16e;
  if (uVar3 == 0x16d) {
    bVar4 = *(uint *)param_2 + 0x9eeff91f < 0x3e147974;
  }
  if (bVar4) {
    iVar1 = QDate::year();
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(param_1,iVar1);
    iVar1 = QDate::month();
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(pQVar2,iVar1);
    iVar1 = QDate::day();
  }
  else {
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(param_1,0);
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(pQVar2,0);
    iVar1 = 0;
  }
  QDBusArgument::operator<<(pQVar2,iVar1);
  QDBusArgument::endStructure(param_1);
  return param_1;
}
