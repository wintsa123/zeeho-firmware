// 功能：由 AWS 错误码构造 h2 错误结构：协议错误码固定设为 INTERNAL_ERROR（2），并保存传入的 AWS 错误码
// 名称：aws_h2err_from_aws_code
// 地址：0x43e420
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h2err_from_aws_code(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_error_code != 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x90);
  }
  *param_1 = 2;
  param_1[1] = param_2;
  return param_1;
}
