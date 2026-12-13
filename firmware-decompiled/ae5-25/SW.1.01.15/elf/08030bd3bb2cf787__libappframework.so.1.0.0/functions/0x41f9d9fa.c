// 功能：ActivityManagerImpl：检查 CurAnimation。
// 名称：checkCurAnimation
// 地址：0x41f9d9fa
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::checkCurAnimation() */

void __thiscall spappframework::ActivityManagerImpl::checkCurAnimation(ActivityManagerImpl *this)

{
  int iVar1;
  int *piVar2;

  iVar1 = Animation::isRunning(*(Animation **)(this + 0x34));
  if (iVar1 == 0) {
    return;
  }
  piVar2 = *(int **)(*(int *)(*(int *)(this + 0x34) + 8) + 0x20);
  if (piVar2 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41fa597c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x40))();
  return;
}
