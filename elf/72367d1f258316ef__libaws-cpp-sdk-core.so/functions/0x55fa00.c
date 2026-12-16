// 功能：缓存写入入口：断言缓存非空，调用虚函数表偏移8的 put 回调保存键值对。
// 名称：aws_cache_put
// 地址：0x55fa00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_cache_put(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/cache.c"
                     ,0x12);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,param_2,param_3);
  return uVar1;
}
