// 功能：从 BT936Plugin 拷贝 BT936Module 的共享指针并增加引用计数。
// 名称：getBT936Module
// 地址：0x16978
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Plugin::getBT936Module() */

void BT936Plugin::getBT936Module(void)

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
