// 功能：缓存查找入口：断言缓存非空，调用虚函数表偏移4的 find 回调按键查找值。
// 名称：aws_cache_find
// 地址：0x55f9bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_cache_find(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/cache.c"
                     ,0xd);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,param_2,param_3);
  return uVar1;
}
