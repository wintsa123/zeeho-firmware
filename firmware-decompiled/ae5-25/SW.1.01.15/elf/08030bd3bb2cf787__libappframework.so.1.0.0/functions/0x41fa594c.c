// 功能：启动动画动作：+0x20 处动作存在且 isRunning() 返回 0 时，调用动作虚表 +0x3c 的 start(param_1)。
// 名称：start
// 地址：0x41fa594c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::start(int) */

void __thiscall spappframework::AnimationPrivate::start(AnimationPrivate *this,int param_1)

{
  int iVar1;

  if ((*(int **)(this + 0x20) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x44))(), iVar1 != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41fa596a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x20) + 0x3c))(*(int **)(this + 0x20),param_1);
  return;
}
