// 功能：功能未能确认；可见对 mnt_context_is_fork 的调用。
// 名称：mnt_context_is_parent
// 地址：0x268d8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_context_is_parent(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = mnt_context_is_fork();
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(int *)(param_1 + 0x90) == 0;
  }
  return bVar1;
}
