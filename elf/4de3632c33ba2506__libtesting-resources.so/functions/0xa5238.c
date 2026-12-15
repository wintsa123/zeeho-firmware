// 功能：32 位字符（wchar/码点）的转义打印：先经 FUN_000b7224 转换再调用字符转义输出。
// 名称：FUN_000a5238
// 地址：0xa5238
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5238(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000b7224(param_1);
  uVar1 = FUN_000a50de(uVar1,param_2);
  return uVar1;
}
