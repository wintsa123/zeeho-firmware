// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 __errno_location、QCoreApplication::translate、QString::arg、FUN_414d7bdc，使用字符串 "QSystemSemaphore"，并访问全局量 LAB_415bac04，根据条件分支处理。
// 名称：FUN_415bab3c
// 地址：0x415bab3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415bab3c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  QCoreApplication aQStack_2c [4];
  QCoreApplication aQStack_28 [4];
  undefined4 local_24;

  piVar1 = __errno_location();
  iVar2 = *piVar1;
  if (iVar2 == 0x11) {
    uVar4 = 0xffff;
    QCoreApplication::translate(aQStack_28,"QSystemSemaphore","%1: already exists",(char *)0x0,-1);
    QString::arg(&local_24,aQStack_28,param_2,0,CONCAT22(uVar4,0x20));
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = local_24;
    local_24 = uVar3;
    FUN_414d7bdc(&local_24);
    FUN_414d7bdc(aQStack_28);
    uVar3 = 3;
    goto LAB_415bac04;
  }
  if (iVar2 < 0x12) {
    if (iVar2 == 2) {
      uVar4 = 0xffff;
      QCoreApplication::translate(aQStack_28,"QSystemSemaphore","%1: does not exist",(char *)0x0,-1)
      ;
      QString::arg(&local_24,aQStack_28,param_2,0,CONCAT22(uVar4,0x20));
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x18) = local_24;
      local_24 = uVar3;
      FUN_414d7bdc(&local_24);
      FUN_414d7bdc(aQStack_28);
      uVar3 = 4;
      goto LAB_415bac04;
    }
    if ((iVar2 == 0xd) || (iVar2 == 1)) {
      uVar4 = 0xffff;
      QCoreApplication::translate
                (aQStack_28,"QSystemSemaphore","%1: permission denied",(char *)0x0,-1);
      QString::arg(&local_24,aQStack_28,param_2,0,CONCAT22(uVar4,0x20));
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x18) = local_24;
      local_24 = uVar3;
      FUN_414d7bdc(&local_24);
      FUN_414d7bdc(aQStack_28);
      uVar3 = 1;
      goto LAB_415bac04;
    }
  }
  else if ((iVar2 == 0x1c) || (iVar2 == 0x22)) {
    uVar4 = 0xffff;
    QCoreApplication::translate(aQStack_28,"QSystemSemaphore","%1: out of resources",(char *)0x0,-1)
    ;
    QString::arg(&local_24,aQStack_28,param_2,0,CONCAT22(uVar4,0x20));
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = local_24;
    local_24 = uVar3;
    FUN_414d7bdc(&local_24);
    FUN_414d7bdc(aQStack_28);
    uVar3 = 5;
    goto LAB_415bac04;
  }
  uVar4 = 0xffff;
  QCoreApplication::translate(aQStack_2c,"QSystemSemaphore","%1: unknown error %2",(char *)0x0,-1);
  QString::arg(aQStack_28,aQStack_2c,param_2,0,CONCAT22(uVar4,0x20));
  QString::arg(&local_24,aQStack_28,*piVar1,*piVar1 >> 0x1f,0,10,0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = local_24;
  local_24 = uVar3;
  FUN_414d7bdc(&local_24);
  FUN_414d7bdc(aQStack_28);
  FUN_414d7bdc(aQStack_2c);
  uVar3 = 6;
LAB_415bac04:
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  return;
}
