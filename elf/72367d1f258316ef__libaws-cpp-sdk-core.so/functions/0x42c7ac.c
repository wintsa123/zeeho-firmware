// 功能：销毁 H1 连接：先断言流链表为空，循环从跨线程任务链表弹出并释放残留项，再销毁解码器、清理编码器与互斥量并释放连接内存
// 名称：FUN_0042c7ac
// 地址：0x42c7ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042c7ac(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xc);
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 5 < uVar3)) {
    (**(code **)*piVar2)(piVar2,6,0x801,"id=%p: Destroying connection.",iVar5);
  }
  cVar1 = FUN_004292b0(iVar5 + 0xd0);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->thread_data.stream_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x641);
  }
  cVar1 = FUN_004292b0(iVar5 + 0x18c);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(&connection->synced_data.new_client_stream_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x642);
  }
  while (cVar1 = FUN_004292b0(iVar5 + 0x118), cVar1 != '\x01') {
    iVar4 = FUN_00429a5c(iVar5 + 0x118);
    aws_mem_release(*(undefined4 *)(iVar4 + -0x2c),(undefined4 *)(iVar4 + -0x2c));
  }
  aws_h1_decoder_destroy(*(undefined4 *)(iVar5 + 0xe8));
  aws_h1_encoder_clean_up(iVar5 + 0xf0);
  aws_mutex_clean_up(iVar5 + 0x170);
  aws_mem_release(*(undefined4 *)(iVar5 + 0x18),iVar5);
  return;
}
