// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：mnt_new_iter
// 地址：0x1b884
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_new_iter(undefined4 param_1)

{
  void *pvVar1;

  pvVar1 = calloc(1,0xc);
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = param_1;
  }
  return;
}
