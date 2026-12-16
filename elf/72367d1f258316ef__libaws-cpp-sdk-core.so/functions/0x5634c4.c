// 功能：创建 FIFO 缓存：断言分配器和最大条目数非空，分配并清零 0x30 字节日志缓存对象，保存分配器、最大条目数与默认销毁虚表，初始化内嵌链接哈希表，失败返回空指针。
// 名称：aws_cache_new_fifo
// 地址：0x5634c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_cache_new_fifo(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5,int param_6)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/fifo_cache.c"
                     ,0x19);
  }
  if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("max_items",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/fifo_cache.c"
                     ,0x1a);
  }
  piVar1 = (int *)aws_mem_calloc(param_1,1,0x30);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = param_1;
    piVar1[10] = param_6;
    piVar1[1] = (int)&PTR_aws_cache_base_default_destroy_006880c0;
    iVar2 = aws_linked_hash_table_init(piVar1 + 2,param_1,param_2,param_3,param_4,param_5,param_6);
    if (iVar2 != 0) {
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}
