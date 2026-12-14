// 功能：停止动画：动作对象存在时调用其虚表 +0x40 的 stop。
// 名称：stop
// 地址：0x41fa5974
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::stop() */

void __thiscall spappframework::AnimationPrivate::stop(AnimationPrivate *this)

{
  if (*(int **)(this + 0x20) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41fa597c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x20) + 0x40))();
  return;
}
