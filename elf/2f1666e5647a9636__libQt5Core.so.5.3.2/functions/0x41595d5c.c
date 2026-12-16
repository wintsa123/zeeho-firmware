// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QUuid::toRfc4122、FUN_414d7bbc、QByteArray::QByteArray、QByteArray::data，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator<<
// 地址：0x41595d5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QUuid const&) */

QDataStream * operator<<(QDataStream *param_1,QUuid *param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  QUuid *pQVar5;
  QUuid *pQVar6;
  QUuid *pQVar7;
  undefined1 *local_24;
  undefined1 *puStack_20;
  undefined1 *local_1c [2];

  local_24 = QArrayData::shared_null;
  if (*(int *)(param_1 + 0xc) == 0) {
    QUuid::toRfc4122();
    puVar1 = local_24;
    local_24 = puStack_20;
    puStack_20 = puVar1;
    FUN_414d7bbc(&puStack_20);
  }
  else {
    QByteArray::QByteArray((QByteArray *)local_1c,0x10,0);
    puVar1 = local_1c[0];
    local_1c[0] = local_24;
    local_24 = puVar1;
    FUN_414d7bbc((QByteArray *)local_1c);
    puVar3 = (undefined4 *)QByteArray::data((QByteArray *)&local_24);
    *puVar3 = *(undefined4 *)param_2;
    *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_2 + 4);
    *(undefined2 *)((int)puVar3 + 6) = *(undefined2 *)(param_2 + 6);
    pQVar5 = (QUuid *)(puVar3 + 2);
    pQVar7 = param_2 + 8;
    do {
      pQVar6 = pQVar5 + 1;
      *pQVar5 = *pQVar7;
      pQVar5 = pQVar6;
      pQVar7 = pQVar7 + 1;
    } while (pQVar6 != (QUuid *)(puVar3 + 4));
  }
  pcVar2 = (char *)QByteArray::data((QByteArray *)&local_24);
  iVar4 = QDataStream::writeRawData(param_1,pcVar2,0x10);
  if (iVar4 != 0x10) {
    QDataStream::setStatus(param_1,3);
  }
  FUN_414d7bbc((QByteArray *)&local_24);
  return param_1;
}
