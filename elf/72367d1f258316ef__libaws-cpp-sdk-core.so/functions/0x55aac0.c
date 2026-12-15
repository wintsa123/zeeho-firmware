// 功能：交换两块等长内存区域：以 128 字节块为粒度用栈上临时缓冲区逐块交换，再交换尾部不足128字节部分。
// 名称：FUN_0055aac0
// 地址：0x55aac0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0055aac0(void *param_1,void *param_2,uint param_3)

{
  void *local_a0;
  void *local_9c;
  undefined1 auStack_94 [128];
  size_t local_14;
  uint local_10;
  uint local_c;

  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item1",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0xac);
  }
  if (param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("item2",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0xad);
  }
  local_10 = param_3 >> 7;
  local_a0 = param_2;
  local_9c = param_1;
  for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
    memcpy(auStack_94,local_9c,0x80);
    memcpy(local_9c,local_a0,0x80);
    memcpy(local_a0,auStack_94,0x80);
    local_9c = (void *)((int)local_9c + 0x80);
    local_a0 = (void *)((int)local_a0 + 0x80);
  }
  local_14 = param_3 & 0x7f;
  memcpy(auStack_94,local_9c,local_14);
  memcpy(local_9c,local_a0,local_14);
  memcpy(local_a0,auStack_94,local_14);
  return;
}
