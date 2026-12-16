// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e79c6、QString::indexOf、QCommandLineOption::valueName、FUN_414d7bdc、FUN_414e779c，使用字符串 "Unexpected value after \'%1\'."，并访问全局量 LAB_414e65f4，根据条件分支处理。
// 名称：FUN_414e6558
// 地址：0x414e6558
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414e6558(int *param_1,undefined4 param_2,QString *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_30;
  int iStack_2c;
  int iStack_28;
  int local_24 [2];

  piVar1 = (int *)FUN_414e79c6(param_1 + 2,param_2,0);
  iVar4 = *piVar1;
  if (param_1[2] != iVar4) {
    iVar2 = QString::indexOf(param_3,0x3d,0,1);
    local_30 = *(undefined4 *)(iVar4 + 0xc);
    QCommandLineOption::valueName();
    iVar4 = *(int *)(local_24[0] + 4);
    FUN_414d7bdc(local_24);
    if (iVar4 == 0) {
      if (iVar2 != -1) {
        piVar5 = &iStack_2c;
        piVar1 = &iStack_28;
        FUN_414e779c(piVar5,"Unexpected value after \'%1\'.",0,0xffffffff);
        QString::left((int)piVar1);
        QString::arg(local_24,piVar5,piVar1,0,0x20);
        iVar4 = *param_1;
        *param_1 = local_24[0];
        local_24[0] = iVar4;
        FUN_414d7bdc(local_24);
LAB_414e65f4:
        FUN_414d7bdc(piVar1);
        FUN_414d7bdc(piVar5);
        return 0;
      }
    }
    else if (iVar2 == -1) {
      iVar2 = *param_4;
      iVar4 = *param_5;
      *param_4 = iVar2 + 4;
      if (iVar4 == iVar2 + 4) {
        piVar5 = &iStack_28;
        FUN_414e779c(piVar5,"Missing value after \'%1\'.",0,0xffffffff);
        QString::arg(local_24,piVar5,param_3,0,0x20);
        iVar4 = *param_1;
        *param_1 = local_24[0];
        piVar1 = local_24;
        local_24[0] = iVar4;
        goto LAB_414e65f4;
      }
      uVar3 = FUN_414e7ce4(param_1 + 3,&local_30);
      FUN_414dc9cc(uVar3,*param_4);
    }
    else {
      uVar3 = FUN_414e7ce4(param_1 + 3,&local_30);
      QString::mid((int)local_24,(int)param_3);
      FUN_414dc9cc(uVar3,local_24);
      FUN_414d7bdc(local_24);
    }
  }
  return 1;
}
