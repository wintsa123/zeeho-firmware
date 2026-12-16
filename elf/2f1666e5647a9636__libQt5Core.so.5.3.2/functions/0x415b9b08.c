// 功能：实现 timerRemainingTime：处理相关业务逻辑；调用 QTimerInfoList::timerRemainingTime、updateCurrentTime、repairTimersIfNeeded、FUN_415ba036、FUN_415ba058，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：timerRemainingTime
// 地址：0x415b9b08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::timerRemainingTime(int) */

int __thiscall QTimerInfoList::timerRemainingTime(QTimerInfoList *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  int iStack_1c;
  undefined4 local_18;
  int local_14;

  updateCurrentTime();
  repairTimersIfNeeded();
  iVar3 = *(int *)this;
  iVar1 = 0;
  puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
  while( true ) {
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar1) {
      return -1;
    }
    if (*(int *)*puVar4 == param_1) break;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  }
  piVar2 = (int *)*puVar4 + 3;
  iVar1 = FUN_415ba036(auStack_28,piVar2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_415ba058(&local_20,piVar2,auStack_28);
  local_18 = local_20;
  local_14 = iStack_1c;
  __aeabi_idivmod(iStack_1c,1000000);
  local_14 = (1000000 - extraout_r1) + iStack_1c;
  piVar2 = (int *)FUN_415b87e8(&local_18);
  return *piVar2 * 1000 + piVar2[1] / 1000000;
}
