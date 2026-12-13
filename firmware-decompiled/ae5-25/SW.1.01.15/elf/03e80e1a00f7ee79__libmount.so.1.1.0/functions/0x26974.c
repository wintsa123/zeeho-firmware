// 功能：将调用转交给 FUN_00026588。
// 名称：mnt_context_disable_swapmatch
// 地址：0x26974
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_disable_swapmatch(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x2000,param_2);
  return;
}
