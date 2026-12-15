// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_414e5194、gethostname、strlen、QByteArray::truncate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41577dd2
// 地址：0x41577dd2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41577dd2(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  size_t sVar3;
  undefined1 *local_14;

  local_14 = param_2;
  QByteArray::QByteArray((QByteArray *)&local_14,0x200,0,param_4,param_1);
  FUN_414e5194((QByteArray *)&local_14);
  iVar2 = gethostname(local_14 + *(int *)(local_14 + 0xc),*(size_t *)(local_14 + 4));
  if (iVar2 == -1) {
    *param_1 = (int)QArrayData::shared_null;
  }
  else {
    FUN_414e5194((QByteArray *)&local_14);
    sVar3 = strlen(local_14 + *(int *)(local_14 + 0xc));
    QByteArray::truncate((QByteArray *)&local_14,sVar3);
    puVar1 = local_14;
    local_14 = QArrayData::shared_null;
    *param_1 = (int)puVar1;
  }
  FUN_414d7bbc((QByteArray *)&local_14);
  return param_1;
}
