// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QByteArray::QByteArray、QByteArray::data、QDataStream::readRawData、QUuid::fromRfc4122，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator>>
// 地址：0x41595512
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QUuid&) */

QDataStream * operator>>(QDataStream *param_1,QUuid *param_2)

{
  char *pcVar1;
  int iVar2;
  QUuid *pQVar3;
  QUuid *pQVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_1c [2];

  QByteArray::QByteArray((QByteArray *)local_1c,0x10,0);
  pcVar1 = (char *)QByteArray::data((QByteArray *)local_1c);
  iVar2 = QDataStream::readRawData(param_1,pcVar1,0x10);
  if (iVar2 == 0x10) {
    if (*(int *)(param_1 + 0xc) == 0) {
      QUuid::fromRfc4122((QByteArray *)&local_30);
      *(undefined4 *)param_2 = local_30;
      *(undefined4 *)(param_2 + 4) = uStack_2c;
      *(undefined4 *)(param_2 + 8) = uStack_28;
      *(undefined4 *)(param_2 + 0xc) = uStack_24;
    }
    else {
      iVar2 = local_1c[0] + *(int *)(local_1c[0] + 0xc);
      *(uint *)param_2 =
           (uint)*(byte *)(iVar2 + 2) << 0x10 | (uint)*(byte *)(iVar2 + 1) << 8 |
           (uint)*(byte *)(local_1c[0] + *(int *)(local_1c[0] + 0xc)) |
           (uint)*(byte *)(iVar2 + 3) << 0x18;
      *(undefined2 *)(param_2 + 4) = *(undefined2 *)(iVar2 + 4);
      *(undefined2 *)(param_2 + 6) = *(undefined2 *)(iVar2 + 6);
      pQVar3 = (QUuid *)(iVar2 + 7);
      pQVar4 = param_2 + 8;
      do {
        pQVar3 = pQVar3 + 1;
        *pQVar4 = *pQVar3;
        pQVar4 = pQVar4 + 1;
      } while (pQVar3 != (QUuid *)(iVar2 + 0xf));
    }
  }
  else {
    QDataStream::setStatus(param_1,1);
  }
  FUN_414d7bbc((QByteArray *)local_1c);
  return param_1;
}
