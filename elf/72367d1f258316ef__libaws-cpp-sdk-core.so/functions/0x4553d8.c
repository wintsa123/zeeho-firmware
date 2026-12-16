// 功能：通道建立成功时调用用户的 on_connection_setup 回调
// 名称：FUN_004553d8
// 地址：0x4553d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004553d8(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("channel != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x116);
  }
  if (param_1[1] != 0) {
    (*(code *)param_1[1])(*param_1,0,param_2,param_1[0x1c]);
  }
  return;
}
