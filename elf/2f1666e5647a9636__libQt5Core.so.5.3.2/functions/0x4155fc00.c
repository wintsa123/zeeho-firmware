// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7b82、QString::QString、QString::append、FUN_41512708、QLocale::negativeSign，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4155fc00
// 地址：0x4155fc00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155fc00(int param_1,int *param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int *local_2c;
  QString aQStack_28 [4];
  QString aQStack_24 [8];

  local_2c = (int *)*param_2;
  if (1 < *local_2c + 1U) {
    FUN_414d7b82();
  }
  iVar4 = *(int *)(param_1 + 0x80) - *(int *)(*param_2 + 4);
  if (0 < iVar4) {
    QString::QString(aQStack_28,iVar4,*(undefined2 *)(param_1 + 0x84));
    switch(*(undefined4 *)(param_1 + 0x88)) {
    case 0:
      QString::append((QString *)&local_2c,aQStack_28);
      break;
    case 1:
    case 3:
      FUN_41512708((QString *)&local_2c,aQStack_28);
      if ((*(int *)(param_1 + 0x88) == 3) && (param_3 != 0)) {
        iVar3 = *param_2;
        if (*(int *)(iVar3 + 4) < 1) {
          sVar5 = 0;
        }
        else {
          sVar5 = *(short *)(iVar3 + *(int *)(iVar3 + 0xc));
        }
        sVar1 = QLocale::negativeSign((QLocale *)(param_1 + 0x98));
        if ((sVar1 == sVar5) ||
           (sVar1 = QLocale::positiveSign((QLocale *)(param_1 + 0x98)), sVar1 == sVar5)) {
          psVar2 = (short *)FUN_415126f8((QString *)&local_2c);
          psVar2[iVar4] = *(short *)((int)local_2c + local_2c[3]);
          *psVar2 = sVar5;
        }
      }
      break;
    case 2:
      QString::QString(aQStack_24,iVar4 >> 1,*(undefined2 *)(param_1 + 0x84));
      FUN_41512708((QString *)&local_2c,aQStack_24);
      FUN_414d7bdc(aQStack_24);
      QString::QString(aQStack_24,iVar4 - iVar4 / 2,*(undefined2 *)(param_1 + 0x84));
      QString::append((QString *)&local_2c,aQStack_24);
      FUN_414d7bdc(aQStack_24);
    }
    FUN_414d7bdc(aQStack_28);
  }
  if (*(QString **)(param_1 + 0x10) == (QString *)0x0) {
    QString::append((QString *)(param_1 + 0x5c),(QString *)&local_2c);
    if (0x4000 < *(int *)(*(int *)(param_1 + 0x5c) + 4)) {
      FUN_4155ecfc(param_1);
    }
  }
  else {
    QString::append(*(QString **)(param_1 + 0x10),(QString *)&local_2c);
  }
  FUN_414d7bdc((QString *)&local_2c);
  return;
}
