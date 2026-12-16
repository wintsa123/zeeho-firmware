// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41876a52、FUN_418d93a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d967c
// 地址：0x418d967c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d967c(int param_1,QDataStream *param_2,undefined4 param_3)

{
  QDataStream *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_28;
  QDataStream *pQStack_24;
  undefined4 uStack_20;

  iStack_28 = param_1;
  pQStack_24 = param_2;
  uStack_20 = param_3;
  QDataStream::operator<<(param_2,0xfd);
  iVar2 = 0;
  iVar3 = param_1;
  do {
    piVar4 = (int *)(iVar3 + 0x5c);
    iVar3 = iVar3 + 0x34;
    if (*(int *)(*piVar4 + 0xc) != *(int *)(*piVar4 + 8)) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar3 != param_1 + 0xd0);
  iVar3 = param_1 + 0x48;
  QDataStream::operator<<(param_2,iVar2);
  iVar2 = 0;
  do {
    if (*(int *)(*(int *)(iVar3 + 0x14) + 0xc) != *(int *)(*(int *)(iVar3 + 0x14) + 8)) {
      pQVar1 = (QDataStream *)QDataStream::operator<<(param_2,iVar2);
      FUN_41876a52(&iStack_28,iVar3);
      operator<<(pQVar1,(QSize *)&iStack_28);
      FUN_418d93a8(iVar3 + -0x10,param_2);
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x34;
  } while (iVar2 != 4);
  FUN_41876a52(&iStack_28,param_1 + 0x28);
  piVar4 = (int *)(param_1 + -4);
  operator<<(param_2,(QSize *)&iStack_28);
  do {
    piVar4 = piVar4 + 1;
    QDataStream::operator<<(param_2,*piVar4);
  } while ((int *)(param_1 + 0xc) != piVar4);
  return;
}
