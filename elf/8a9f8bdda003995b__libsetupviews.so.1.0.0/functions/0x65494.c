// 功能：共享引用计数辅助：对控制块强/弱两个原子计数同时加 1（与 FUN_00064ab8 同实现）。
// 名称：FUN_00065494
// 地址：0x65494
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00065494(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
