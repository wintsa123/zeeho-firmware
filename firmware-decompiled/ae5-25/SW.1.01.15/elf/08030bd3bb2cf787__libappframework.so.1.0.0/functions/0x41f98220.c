// 功能：SysEvent::getPriData：返回事件私有数据（偏移 0x24 数据指针与 0x28 引用数据），并递增强/弱引用计数。
// 名称：getPriData
// 地址：0x41f98220
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysEvent::getPriData() */

void SysEvent::getPriData(void)

{
  undefined4 *in_r0;
  int *piVar1;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x24);
  piVar1 = *(int **)(in_r1 + 0x28);
  in_r0[1] = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(in_r0[1] + 4));
  }
  return;
}
