// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415155e0、QListData::realloc、FUN_415158e0、FUN_414e5288、QDataStream::atEnd，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415a86a4
// 地址：0x415a86a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_415a86a4(QDataStream *param_1,QListData *param_2)

{
  int iVar1;
  QDataStream *pQVar2;
  QDataStream *local_20;
  undefined1 *local_1c;

  local_1c = *(undefined1 **)param_2;
  *(undefined1 **)param_2 = QListData::shared_null;
  local_20 = param_1;
  FUN_415155e0((QByteArray *)&local_1c);
  QDataStream::operator>>(param_1,(int *)&local_20);
  if ((int)(*(uint **)param_2)[1] < (int)local_20) {
    if (**(uint **)param_2 < 2) {
      QListData::realloc(param_2,(int)local_20);
    }
    else {
      FUN_415158e0();
    }
  }
  pQVar2 = (QDataStream *)0x0;
  while( true ) {
    if (local_20 <= pQVar2) {
      return param_1;
    }
    local_1c = QArrayData::shared_null;
    operator>>(param_1,(QByteArray *)&local_1c);
    FUN_414e5288(param_2,(QByteArray *)&local_1c);
    iVar1 = QDataStream::atEnd(param_1);
    if (iVar1 != 0) break;
    pQVar2 = pQVar2 + 1;
    FUN_414d7bbc((QByteArray *)&local_1c);
  }
  FUN_414d7bbc((QByteArray *)&local_1c);
  return param_1;
}
