// 功能：当前块发送完成后收尾：断言 encoder 存在当前块且在待发块链表头部，将其摘下后调用 completed 回调销毁并清空 encoder+0x18
// 名称：FUN_00430f08
// 地址：0x430f08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00430f08(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder->current_chunk",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x246);
  }
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = FUN_0042f84c(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
  if (iVar2 + 0x18 != iVar1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("&encoder->current_chunk->node == aws_linked_list_front(encoder->message->pending_chunk_list)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x247);
  }
  FUN_0042f798(*(int *)(param_1 + 0x18) + 0x18);
  aws_h1_chunk_complete_and_destroy
            (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x20),param_2);
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
