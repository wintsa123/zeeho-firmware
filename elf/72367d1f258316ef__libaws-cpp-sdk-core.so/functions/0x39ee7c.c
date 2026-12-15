// 功能：EndpointParameter 可变查找外壳：构造临时参数，经 39fdee/39fe4c 以谓词 3a2ab6 查找后清理。
// 名称：FUN_0039ee7c
// 地址：0x39ee7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039ee7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_88 [60];
  undefined1 auStack_4c [64];

  FUN_0039ee42(auStack_4c,param_3);
  FUN_0039fdee(auStack_88,auStack_4c);
  uVar1 = FUN_0039fe4c(param_1,param_2,auStack_88);
  FUN_0039ee62(auStack_88);
  FUN_0038455a(auStack_4c);
  return uVar1;
}
