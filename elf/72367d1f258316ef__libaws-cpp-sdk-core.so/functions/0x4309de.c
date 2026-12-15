// 功能：为 H1 编码器设置当前待编码消息：若当前无消息则保存消息描述和日志上下文并返回 0；已有消息在发时记录日志并抛出错误码 0x26
// 名称：aws_h1_encoder_start_message
// 地址：0x4309de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h1_encoder_start_message(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x1c4);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x1c5);
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0x20) = param_3;
    *(int *)(param_1 + 8) = param_2;
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x805,"id=%p: %s",*(undefined4 *)(param_1 + 0x20),
                 "Attempting to start new request while previous request is in progress.");
    }
    uVar3 = FUN_0042f4e8(0x26);
  }
  return uVar3;
}
