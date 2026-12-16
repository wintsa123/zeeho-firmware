// 功能：入站响应状态回调：断言对应流存在后，将解码出的状态码写入响应消息对象的首字段，并在日志足够时打印状态码与原因短语
// 名称：FUN_0042bbcc
// 地址：0x42bbcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042bbcc(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;

  if (*(int *)(*(int *)(param_2 + 0xe4) + 0xa8) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.incoming_stream->base.client_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x495);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 5 < uVar2)) {
    pcVar5 = *(code **)*piVar1;
    uVar4 = *(undefined4 *)(param_2 + 0xe4);
    uVar3 = aws_http_status_text(param_1);
    (*pcVar5)(piVar1,6,0x805,"id=%p: Incoming response status: %d (%s).",uVar4,param_1,uVar3);
  }
  **(undefined4 **)(*(int *)(param_2 + 0xe4) + 0xa8) = param_1;
  return 0;
}
