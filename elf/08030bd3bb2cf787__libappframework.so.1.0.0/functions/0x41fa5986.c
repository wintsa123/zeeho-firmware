// 功能：查询动画运行状态：动作对象存在时返回其虚表 +0x44 的 isRunning 结果，否则直接返回。
// 名称：isRunning
// 地址：0x41fa5986
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::isRunning() */

void __thiscall spappframework::AnimationPrivate::isRunning(AnimationPrivate *this)

{
  if (*(int **)(this + 0x20) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41fa598e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x20) + 0x44))();
  return;
}
