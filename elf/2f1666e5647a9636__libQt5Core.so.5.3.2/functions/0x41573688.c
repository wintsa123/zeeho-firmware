// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::toNativeSeparators、QString::toLocal8Bit_helper、FUN_414d5546、QArrayData::deallocate、FUN_414d7bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41573688
// 地址：0x41573688
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41573688(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  QArrayData *pQVar1;
  int iVar2;
  QString *local_18;
  QArrayData *local_14;
  undefined4 uStack_10;

  if ((*(int *)(*(int *)param_1 + 4) != 0) && (*(int *)(*(int *)(param_1 + 4) + 4) == 0)) {
    local_18 = param_1;
    local_14 = (QArrayData *)param_2;
    uStack_10 = param_3;
    QDir::toNativeSeparators((QDir *)&local_18,param_1);
    QString::toLocal8Bit_helper
              ((QString *)&local_14,local_18 + *(int *)(local_18 + 0xc),*(int *)(local_18 + 4));
    pQVar1 = *(QArrayData **)(param_1 + 4);
    *(QArrayData **)(param_1 + 4) = local_14;
    local_14 = pQVar1;
    iVar2 = FUN_414d5546();
    if (iVar2 == 0) {
      QArrayData::deallocate(local_14,1,4);
    }
    FUN_414d7bdc((QDir *)&local_18);
  }
  return;
}
