// 功能：缓存清空入口：断言缓存非空，调用虚函数表偏移0x10的 clear 回调移除全部条目。
// 名称：aws_cache_clear
// 地址：0x55fa84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_cache_clear(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/cache.c"
                     ,0x1c);
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1);
  return;
}
