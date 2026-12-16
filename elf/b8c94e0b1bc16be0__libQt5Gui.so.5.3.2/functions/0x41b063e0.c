// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::read、QByteArray::QByteArray、FUN_41adc2cc、QByteArray::append、QByteArray::remove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b063e0
// 地址：0x41b063e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b063e0(QByteArray *param_1,char *param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  int local_824;
  char acStack_820 [2052];

  if (param_3 != 0) {
    iVar2 = *param_4;
    *param_4 = iVar2 + 1;
    QByteArray::operator=(param_1,*(char **)(param_3 + iVar2 * 4));
    return true;
  }
  QByteArray::operator=(param_1,"");
  iVar2 = 0;
  bVar4 = false;
  while( true ) {
    while( true ) {
      if ((*(int *)(*param_5 + 4) == iVar2) || (iVar3 = iVar2, *(int *)(*param_5 + 4) == 0)) {
        uVar5 = QIODevice::read(param_2,0x800);
        if ((int)((ulonglong)uVar5 >> 0x20) < (int)(uint)((int)uVar5 == 0)) {
          return false;
        }
        QByteArray::QByteArray((QByteArray *)&local_824,acStack_820,(int)uVar5);
        iVar2 = *param_5;
        *param_5 = local_824;
        local_824 = iVar2;
        FUN_41adc2cc((QByteArray *)&local_824);
        iVar3 = 0;
      }
      iVar2 = iVar3 + 1;
      iVar1 = *(int *)(*param_5 + 0xc);
      iVar3 = *param_5 + iVar3;
      if (bVar4 != false) break;
      bVar4 = *(char *)(iVar3 + iVar1) == '\"';
    }
    if (*(char *)(iVar3 + iVar1) == '\"') break;
    QByteArray::append((char)param_1);
  }
  QByteArray::remove((int)param_5,0);
  return bVar4;
}
