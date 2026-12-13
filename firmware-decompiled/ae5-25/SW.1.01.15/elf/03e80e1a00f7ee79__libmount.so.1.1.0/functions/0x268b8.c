// 功能：将调用转交给 FUN_00026588。
// 名称：mnt_context_enable_lazy
// 地址：0x268b8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_enable_lazy(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x80,param_2);
  return;
}
