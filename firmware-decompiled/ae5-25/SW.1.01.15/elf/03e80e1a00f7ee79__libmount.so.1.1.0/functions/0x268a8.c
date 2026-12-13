// 功能：将调用转交给 FUN_00026588。
// 名称：mnt_context_disable_canonicalize
// 地址：0x268a8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_disable_canonicalize(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x200,param_2);
  return;
}
