// 功能：功能未能确认。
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
