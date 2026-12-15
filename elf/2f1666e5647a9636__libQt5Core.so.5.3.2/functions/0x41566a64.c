// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41563d30、QString::append、FUN_41569074、FUN_414d7bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41566a64
// 地址：0x41566a64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41566a64(int param_1,QString *param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  int extraout_r2;
  int iVar3;
  bool bVar4;
  QString *pQStack_14;
  uint uStack_10;

  bVar4 = (param_3 & 0x7f00000) != 0x7f00000;
  uVar2 = param_3;
  if (bVar4) {
    uVar2 = param_3 & 0x200000;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  if (!bVar4) {
    uVar2 = 0;
  }
  if (iVar3 != 0) {
    pQStack_14 = param_2;
    uStack_10 = param_3;
    sVar1 = FUN_41563d30(*(int *)(param_1 + 0x14),0,uVar2,iVar3,param_1);
    if ((sVar1 == 0x5b) || (extraout_r2 == 0)) {
      QString::append(param_2,(QString *)(param_1 + 0x14));
    }
    else {
      FUN_41569074((QString *)&pQStack_14,(QString *)(param_1 + 0x14),0);
      QString::append(param_2,(QString *)&pQStack_14);
      FUN_414d7bdc((QString *)&pQStack_14);
    }
  }
  return;
}
