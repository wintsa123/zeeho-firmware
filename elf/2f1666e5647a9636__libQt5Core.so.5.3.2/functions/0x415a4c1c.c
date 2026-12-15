// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156f1da、QListData::realloc、FUN_415a4bc0、FUN_4156fc5c、QDataStream::atEnd，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415a4c1c
// 地址：0x415a4c1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_415a4c1c(QDataStream *param_1,QListData *param_2)

{
  int iVar1;
  uint uVar2;
  uint local_34;
  undefined4 local_30 [2];
  undefined4 local_28;

  local_30[0] = *(undefined4 *)param_2;
  *(undefined1 **)param_2 = QListData::shared_null;
  FUN_4156f1da((QVariant *)local_30);
  QDataStream::operator>>(param_1,(int *)&local_34);
  if ((int)(*(uint **)param_2)[1] < (int)local_34) {
    if (**(uint **)param_2 < 2) {
      QListData::realloc(param_2,local_34);
    }
    else {
      FUN_415a4bc0();
    }
  }
  uVar2 = 0;
  while( true ) {
    if (local_34 <= uVar2) {
      return param_1;
    }
    local_28 = 0x80000000;
    local_30[0] = 0;
    operator>>(param_1,(QVariant *)local_30);
    FUN_4156fc5c(param_2,(QVariant *)local_30);
    iVar1 = QDataStream::atEnd(param_1);
    if (iVar1 != 0) break;
    uVar2 = uVar2 + 1;
    QVariant::~QVariant((QVariant *)local_30);
  }
  QVariant::~QVariant((QVariant *)local_30);
  return param_1;
}
