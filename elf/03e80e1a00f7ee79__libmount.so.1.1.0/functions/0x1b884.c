// 功能：实现 mnt_new_iter：初始化、分配或创建对象并建立所需关联；调用 calloc，根据条件分支处理。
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
