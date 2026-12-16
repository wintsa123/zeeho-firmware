// 功能：QTimerInfoList：注销 Timer。
// 名称：unregisterTimer
// 地址：0x415b9cf8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::unregisterTimer(int) */

undefined4 __thiscall QTimerInfoList::unregisterTimer(QTimerInfoList *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  iVar2 = *(int *)this;
  iVar1 = 0;
  puVar3 = (undefined4 *)(iVar2 + *(int *)(iVar2 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar1) {
      return 0;
    }
    piVar4 = (int *)*puVar3;
    if (*piVar4 == param_1) break;
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_415b9cd4(this);
  if (*(int **)(this + 0x18) == piVar4) {
    *(undefined4 *)(this + 0x18) = 0;
  }
  if ((undefined4 *)piVar4[6] != (undefined4 *)0x0) {
    *(undefined4 *)piVar4[6] = 0;
  }
  operator_delete(piVar4);
  return 1;
}
