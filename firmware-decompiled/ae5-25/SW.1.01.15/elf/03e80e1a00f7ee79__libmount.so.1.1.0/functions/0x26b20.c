// 功能：功能未能确认；可见对 mnt_new_fs 的调用。
// 名称：mnt_context_get_fs
// 地址：0x26b20
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_get_fs(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0)) {
    return;
  }
  uVar1 = mnt_new_fs();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}
