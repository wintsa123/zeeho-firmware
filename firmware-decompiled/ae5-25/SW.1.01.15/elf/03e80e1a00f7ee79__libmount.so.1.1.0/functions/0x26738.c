// 功能：功能未能确认；可见调用方 mnt_context_next_mount。
// 名称：FUN_00026738
// 地址：0x26738
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00026738(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0x14) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
