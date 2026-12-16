// 功能：16 位字符的转义打印：先经 FUN_000b720c 扩展码值，再调用字符转义输出。
// 名称：FUN_000a5210
// 地址：0xa5210
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5210(undefined2 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000b720c(param_1);
  uVar1 = FUN_000a50de(uVar1,param_2);
  return uVar1;
}
