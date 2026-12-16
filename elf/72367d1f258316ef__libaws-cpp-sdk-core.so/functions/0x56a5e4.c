// 功能：读取 LRU 缓存中最近使用的条目值：断言缓存与实现指针非空，调用实现 vtable 第二个回调并返回其结果。
// 名称：aws_lru_cache_get_mru_element
// 地址：0x56a5e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_lru_cache_get_mru_element(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/lru_cache.c"
                     ,0x6b);
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache->impl",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/lru_cache.c"
                     ,0x6c);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x2c) + 4))(param_1);
  return uVar1;
}
