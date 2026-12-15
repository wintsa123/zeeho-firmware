// 功能：返回通知事件信息中保存的 UI 对象共享指针（+0x24/+0x28），并递增数据对象和控制块的引用计数。
// 名称：getUIObj
// 地址：0x41fa4ee6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyEventInfo::getUIObj() */

void spappframework::NotifyEventInfo::getUIObj(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r1;

  piVar1 = *(int **)(in_r1 + 0x24);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x28);
  *in_r0 = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
  }
  return;
}
