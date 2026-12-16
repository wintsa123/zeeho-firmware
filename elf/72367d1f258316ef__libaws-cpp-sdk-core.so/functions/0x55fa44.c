// 功能：缓存删除入口：断言缓存非空，调用虚函数表偏移0xc的 remove 回调按键删除条目。
// 名称：aws_cache_remove
// 地址：0x55fa44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_cache_remove(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/cache.c"
                     ,0x17);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1,param_2);
  return uVar1;
}
