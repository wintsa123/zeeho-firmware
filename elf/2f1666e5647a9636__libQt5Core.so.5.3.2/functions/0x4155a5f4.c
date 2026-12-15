// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QNonContiguousByteDevice::QNonContiguousByteDevice、QBuffer::buffer、QByteArray::fromRawData、FUN_414d7bbc、operator_new，使用字符串 "2readyRead()"，并访问全局量 PTR_LAB_415da06c_1_417887e8，读写参数对象字段。
// 名称：FUN_4155a5f4
// 地址：0x4155a5f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice * FUN_4155a5f4(QNonContiguousByteDevice *param_1,QBuffer *param_2)

{
  int *piVar1;
  int iVar2;
  QObject *pQVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_24;
  Connection aCStack_20 [4];
  Connection aCStack_1c [4];

  QNonContiguousByteDevice::QNonContiguousByteDevice(param_1);
  *(undefined ***)param_1 = &PTR_LAB_415da06c_1_417887e8;
  *(QBuffer **)(param_1 + 0xc) = param_2;
  *(undefined1 **)(param_1 + 0x10) = QArrayData::shared_null;
  piVar1 = (int *)QBuffer::buffer(param_2);
  iVar6 = *piVar1;
  iVar5 = *(int *)(iVar6 + 0xc);
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))();
  (**(code **)(**(int **)(param_1 + 0xc) + 0x40))();
  (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))();
  QByteArray::fromRawData((char *)&local_24,iVar6 + iVar5 + iVar2);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = local_24;
  local_24 = uVar4;
  FUN_414d7bbc(&local_24);
  pQVar3 = operator_new(0x18);
  FUN_4155a19e(pQVar3,param_1 + 0x10);
  *(QObject **)(param_1 + 0x14) = pQVar3;
  QObject::setParent(pQVar3);
  QObject::connect((QObject *)aCStack_20,*(undefined4 *)(param_1 + 0x14),"2readyRead()",param_1,
                   "2readyRead()",0);
  QMetaObject::Connection::~Connection(aCStack_20);
  QObject::connect((QObject *)aCStack_1c,*(undefined4 *)(param_1 + 0x14),
                   "2readProgress(qint64,qint64)",param_1,"2readProgress(qint64,qint64)",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return param_1;
}
