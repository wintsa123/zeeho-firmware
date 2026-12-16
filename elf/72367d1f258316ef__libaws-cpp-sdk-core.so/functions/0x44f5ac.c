// 功能：向 HTTP/2 流写入 DATA 数据：校验流对象及虚表槽后直接调用虚表的 HTTP/2 数据写入函数
// 名称：aws_http2_stream_write_data
// 地址：0x44f5ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http2_stream_write_data(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x322);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_stream->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x323);
  }
  if (*(int *)(*param_1 + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_stream->vtable->http2_write_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x324);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x325);
  }
  uVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2);
  return uVar1;
}
