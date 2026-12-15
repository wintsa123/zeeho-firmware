// 功能：QMetaObjectBuilder：添加 Enumerator。
// 名称：addEnumerator
// 地址：0x415a7576
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addEnumerator(QMetaEnum const&) */

QMetaEnum * QMetaObjectBuilder::addEnumerator(QMetaEnum *param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  QMetaEnum *in_r2;
  int iVar5;
  QByteArray aQStack_1c [4];

  pcVar2 = (char *)QMetaEnum::name(in_r2);
  QByteArray::QByteArray(aQStack_1c,pcVar2,-1);
  addEnumerator((QByteArray *)param_1);
  FUN_414d7bbc(aQStack_1c);
  bVar1 = (bool)QMetaEnum::isFlag(in_r2);
  QMetaEnumBuilder::setIsFlag((QMetaEnumBuilder *)param_1,bVar1);
  iVar3 = QMetaEnum::keyCount(in_r2);
  for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
    pcVar2 = (char *)QMetaEnum::key(in_r2,iVar5);
    QByteArray::QByteArray(aQStack_1c,pcVar2,-1);
    iVar4 = QMetaEnum::value(in_r2,iVar5);
    QMetaEnumBuilder::addKey((QMetaEnumBuilder *)param_1,aQStack_1c,iVar4);
    FUN_414d7bbc(aQStack_1c);
  }
  return param_1;
}
