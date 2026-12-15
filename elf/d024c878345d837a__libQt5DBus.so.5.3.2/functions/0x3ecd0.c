// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusArgument::beginArray、FUN_0003e48c、QDBusArgument::atEnd、QListData::append、FUN_0003ec58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003ecd0
// 地址：0x3ecd0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003ecd0(QDBusArgument *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QDBusArgument *local_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  puStack_1c = param_2;
  uStack_18 = param_3;
  QDBusArgument::beginArray(param_1);
  local_20 = (QDBusArgument *)*param_2;
  *param_2 = &QListData::shared_null;
  FUN_0003e48c(&local_20);
  while (iVar1 = QDBusArgument::atEnd(param_1), iVar1 == 0) {
    QDBusArgument::operator>>(param_1,(ulonglong *)&local_20);
    if (*(uint *)*param_2 < 2) {
      puVar2 = (undefined4 *)QListData::append();
    }
    else {
      puVar2 = (undefined4 *)FUN_0003ec58(param_2,0x7fffffff,1);
    }
    puVar3 = operator_new(8);
    *puVar3 = local_20;
    puVar3[1] = puStack_1c;
    *puVar2 = puVar3;
  }
  QDBusArgument::endArray(param_1);
  return;
}
