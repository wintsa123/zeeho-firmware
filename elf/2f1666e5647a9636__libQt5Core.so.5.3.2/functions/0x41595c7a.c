// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCryptographicHash::QCryptographicHash、QUuid::toRfc4122、QCryptographicHash::addData、FUN_414d7bbc、QCryptographicHash::result，读写参数对象字段。
// 名称：FUN_41595c7a
// 地址：0x41595c7a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray *
FUN_41595c7a(QByteArray *param_1,undefined4 param_2,QByteArray *param_3,undefined4 param_4,
            short param_5)

{
  undefined1 *puVar1;
  undefined1 *local_2c;
  QCryptographicHash aQStack_28 [4];
  undefined1 *local_24 [2];

  local_2c = QArrayData::shared_null;
  QCryptographicHash::QCryptographicHash(aQStack_28,param_4);
  QUuid::toRfc4122();
  QCryptographicHash::addData(aQStack_28,(QByteArray *)local_24);
  FUN_414d7bbc((QByteArray *)local_24);
  QCryptographicHash::addData(aQStack_28,param_3);
  QCryptographicHash::result();
  puVar1 = local_24[0];
  local_24[0] = local_2c;
  local_2c = puVar1;
  FUN_414d7bbc((QByteArray *)local_24);
  QCryptographicHash::~QCryptographicHash(aQStack_28);
  QByteArray::resize((QByteArray *)&local_2c,0x10);
  QUuid::fromRfc4122(param_1);
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xfff | param_5 << 0xc;
  param_1[8] = (QByteArray)((byte)param_1[8] & 0x3f | 0x80);
  FUN_414d7bbc((QByteArray *)&local_2c);
  return param_1;
}
