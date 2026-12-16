// 功能：返回 ActivityProperty 保存的回调对象共享指针（+0x10/+0x14），并对数据对象与控制块各递增一次原子引用计数。
// 名称：getCbk
// 地址：0x41fa2940
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityProperty::getCbk() */

void spappframework::ActivityProperty::getCbk(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x10);
  piVar1 = *(int **)(in_r1 + 0x14);
  in_r0[1] = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(in_r0[1] + 4));
  }
  return;
}
