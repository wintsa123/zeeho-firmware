// 功能：缓存对象销毁入口：断言缓存非空，通过对象虚函数表首项调用 destroy 回调释放缓存。
// 名称：aws_cache_destroy
// 地址：0x55f980
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_cache_destroy(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/cache.c"
                     ,8);
  }
  (*(code *)**(undefined4 **)(param_1 + 4))(param_1);
  return;
}
