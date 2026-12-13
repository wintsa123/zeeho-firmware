// 功能：将调用转交给 FUN_00026588。
// 名称：mnt_context_enable_rdonly_umount
// 地址：0x2690c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_enable_rdonly_umount(undefined4 param_1,undefined4 param_2)

{
  FUN_00026588(param_1,0x800,param_2);
  return;
}
