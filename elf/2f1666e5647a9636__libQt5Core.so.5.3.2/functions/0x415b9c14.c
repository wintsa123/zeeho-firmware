// 功能：QTimerInfoList：注册 Timer。
// 名称：registerTimer
// 地址：0x415b9c14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::registerTimer(int, int, Qt::TimerType, QObject*) */

void __thiscall
QTimerInfoList::registerTimer
          (QTimerInfoList *this,undefined4 param_1,int param_2,int param_4,undefined4 param_5)

{
  QTimerInfo *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_28 [12];

  pQVar1 = operator_new(0x1c);
  *(undefined4 *)pQVar1 = param_1;
  *(int *)(pQVar1 + 4) = param_2;
  *(undefined4 *)(pQVar1 + 0x14) = param_5;
  *(int *)(pQVar1 + 8) = param_4;
  *(undefined4 *)(pQVar1 + 0x18) = 0;
  updateCurrentTime();
  puVar2 = (undefined4 *)FUN_415ba088(local_28,param_2);
  uVar5 = puVar2[1];
  if (param_4 == 1) {
    if (param_2 < 20000) {
      *(undefined4 *)(pQVar1 + 0xc) = *puVar2;
      *(undefined4 *)(pQVar1 + 0x10) = uVar5;
      if (param_2 < 0x15) {
        *(undefined4 *)(pQVar1 + 8) = 0;
      }
      else {
        FUN_415b9926(pQVar1,*(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x20));
      }
      goto LAB_415b9c6a;
    }
    *(undefined4 *)(pQVar1 + 8) = 2;
  }
  else if (param_4 != 2) {
    if (param_4 == 0) {
      *(undefined4 *)(pQVar1 + 0xc) = *puVar2;
      *(undefined4 *)(pQVar1 + 0x10) = uVar5;
    }
    goto LAB_415b9c6a;
  }
  iVar4 = *(int *)(this + 0x1c);
  iVar3 = *(int *)(this + 0x20);
  iVar6 = *(int *)(pQVar1 + 4) / 500 + 1 >> 1;
  *(int *)(pQVar1 + 4) = iVar6;
  iVar6 = iVar6 + iVar4;
  *(undefined4 *)(pQVar1 + 0x10) = 0;
  *(int *)(pQVar1 + 0xc) = iVar6;
  if (500000000 < iVar3) {
    *(int *)(pQVar1 + 0xc) = iVar6 + 1;
  }
LAB_415b9c6a:
  timerInsert(this,pQVar1);
  return;
}
