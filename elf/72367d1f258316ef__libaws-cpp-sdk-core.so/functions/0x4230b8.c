// 功能：服务端 socket 监听器销毁回调：断言 user_data 非空后销毁对应的 HTTP 服务器对象。
// 名称：FUN_004230b8
// 地址：0x4230b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004230b8(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x26b,"user_data",0,param_1);
  }
  FUN_00422f9c(param_2);
  return;
}
