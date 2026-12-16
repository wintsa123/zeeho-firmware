// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002ae5c、QMapDataBase::createNode、FUN_00021d28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002aea6
// 地址：0x2aea6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002aea6(int *param_1,QString *param_2,QString *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_0002ae5c();
  iVar2 = 0;
  iVar1 = *(int *)(*param_1 + 0xc);
  iVar4 = *param_1 + 8;
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = operator<((QString *)(iVar3 + 0xc),param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar3 + 4);
      iVar2 = iVar3;
    }
    else {
      iVar1 = *(int *)(iVar3 + 8);
    }
    iVar4 = iVar3;
  }
  if ((iVar2 == 0) || (iVar1 = operator<(param_2,(QString *)(iVar2 + 0xc)), iVar1 != 0)) {
    iVar2 = QMapDataBase::createNode(*param_1,0x18,(QMapNodeBase *)0x4,SUB41(iVar4,0));
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)param_2;
    FUN_00021d28();
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)param_3;
    FUN_00021d28();
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_3 + 4);
    FUN_00021d28();
  }
  else {
    QString::operator=((QString *)(iVar2 + 0x10),param_3);
    QString::operator=((QString *)(iVar2 + 0x14),param_3 + 4);
  }
  return iVar2;
}
