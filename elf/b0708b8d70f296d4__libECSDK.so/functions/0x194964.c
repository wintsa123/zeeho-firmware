// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0019e6e0、memcpy，操作全局量 DAT_003624dc、DAT_003624e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00194964
// 地址：0x194964
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00194964(undefined4 param_1,void *param_2,size_t param_3)

{
  void *__dest;
  undefined4 uVar1;

  if (param_2 == (void *)0x0 || param_3 == 0) {
    uVar1 = FUN_0019e6e0();
    return uVar1;
  }
  __dest = (void *)(*DAT_003624dc)(param_3 + 1);
  if (__dest == (void *)0x0) {
    return 0x1b;
  }
  memcpy(__dest,param_2,param_3);
  *(undefined1 *)((int)__dest + param_3) = 0;
  uVar1 = FUN_0019e6e0(param_1,__dest);
  (*DAT_003624e0)(__dest);
  return uVar1;
}
