// 功能：返回 ImplicitSource 关联的 SysEvent 共享指针（+0xc/+0x10），并递增数据对象和控制块的引用计数。
// 名称：getSysEventInfo
// 地址：0x41fa48a8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitSource::getSysEventInfo() */

void spappframework::ImplicitSource::getSysEventInfo(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0xc);
  piVar1 = *(int **)(in_r1 + 0x10);
  in_r0[1] = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(in_r0[1] + 4));
  }
  return;
}
