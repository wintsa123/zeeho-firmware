// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415a99ce，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415a8d0c
// 地址：0x415a8d0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_415a8d0c(QVariant *param_1,int param_2,QString *param_3,undefined4 param_4)

{
  QString *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  while( true ) {
    iVar2 = *(int *)(*(int *)(param_2 + 0x40) + 8);
    iVar3 = *(int *)(*(int *)(param_2 + 0x40) + 0xc) - iVar2;
    if (iVar3 <= iVar4) {
      return param_1;
    }
    pQVar1 = (QString *)FUN_415a99ce(param_2 + 0x40,iVar4,iVar2,iVar3,param_4);
    iVar2 = operator==(pQVar1,param_3);
    if (iVar2 != 0) break;
    iVar4 = iVar4 + 1;
  }
  iVar4 = FUN_415a99ce(param_2 + 0x40,iVar4);
  QVariant::operator=(param_1,(QVariant *)(iVar4 + 8));
  return param_1;
}
