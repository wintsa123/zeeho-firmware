// 功能：向动态字节缓冲区追加单个字节：把该字节包装为长度为1的临时游标，调用 FUN_0055d318 完成追加并把第三参数透传为安全擦除标志。
// 名称：FUN_0055d6d4
// 地址：0x55d6d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055d6d4(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined1 local_15;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_10 = 1;
  local_c = &local_15;
  local_15 = param_2;
  local_14 = param_1;
  uVar1 = FUN_0055d318(param_1,&local_10,param_3);
  return uVar1;
}
