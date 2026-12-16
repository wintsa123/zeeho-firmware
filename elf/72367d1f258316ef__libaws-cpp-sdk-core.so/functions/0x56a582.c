// 功能：将 LRU 缓存的最久未使用条目标记为最近使用：断言缓存及其实现指针非空，然后调用实现 vtable 首个回调，由回调在链表中移动对应节点。
// 名称：aws_lru_cache_use_lru_element
// 地址：0x56a582
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_lru_cache_use_lru_element(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/lru_cache.c"
                     ,100);
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cache->impl",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/lru_cache.c"
                     ,0x65);
  }
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x2c))(param_1);
  return uVar1;
}
