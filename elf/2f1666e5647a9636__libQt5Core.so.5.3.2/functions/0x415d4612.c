// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7d72、QString::clear、FUN_414e775e、FUN_415cd192、FUN_415cd158，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d4612
// 地址：0x415d4612
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d4612(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  QTextDecoder *this;
  int local_20;
  undefined4 uStack_1c;

  *(undefined4 *)(param_1 + 0x1a8) = 0xffff;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(byte *)(param_1 + 0x180) = *(byte *)(param_1 + 0x180) & 0xf0 | 2;
  puVar2 = *(undefined4 **)(param_1 + 0x194);
  *(undefined4 *)(param_1 + 0x188) = 1;
  *puVar2 = 0;
  puVar2[*(int *)(param_1 + 0x188)] = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  local_20 = param_1;
  uStack_1c = param_2;
  FUN_415d7d72(param_1 + 0x48,0x20);
  QString::clear();
  FUN_414e775e(param_1 + 0x198,0x100);
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x18) = 0;
  local_20 = *(int *)(param_1 + 0xa8);
  *(undefined1 **)(param_1 + 0xa8) = QArrayData::shared_null;
  FUN_415cd192(&uStack_1c,param_1 + 0xa8);
  FUN_415cd158(&uStack_1c);
  FUN_415cd158(&local_20);
  if ((*(uint *)(*(int *)(param_1 + 0xa8) + 8) & 0x7fffffff) < 0x10) {
    FUN_415d8b68(param_1 + 0xa8,*(undefined4 *)(*(int *)(param_1 + 0xa8) + 4),0x10,0);
  }
  puVar3 = *(uint **)(param_1 + 0xa8);
  if (*puVar3 < 2) {
    *(byte *)((int)puVar3 + 0xb) = *(byte *)((int)puVar3 + 0xb) | 0x80;
  }
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  uVar1 = QTextCodec::codecForMib(0x6a);
  this = *(QTextDecoder **)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  if (this != (QTextDecoder *)0x0) {
    QTextDecoder::~QTextDecoder(this);
    operator_delete(this);
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
  FUN_415d7f8c(param_1 + 0x19c,0x10);
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(ushort *)(param_1 + 0x180) = *(ushort *)(param_1 + 0x180) & 0xe00f | 0x1000;
  QByteArray::clear((QByteArray *)(param_1 + 0x2c));
  QByteArray::clear((QByteArray *)(param_1 + 0x30));
  QString::clear();
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  return;
}
