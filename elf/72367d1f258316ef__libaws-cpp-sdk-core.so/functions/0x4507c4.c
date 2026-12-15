// 功能：重置 HTTP/2 流：存在 HTTP/2 专属虚表槽时转调，其他流记录日志并返回错误 0x26
// 名称：aws_http2_stream_reset
// 地址：0x4507c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http2_stream_reset(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x4b9);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("http2_stream->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x4ba);
  }
  if (*(int *)(*param_1 + 0x18) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x805,
                 "id=%p: HTTP/2 stream only function invoked on other stream, ignoring call.",
                 param_1);
    }
    uVar3 = FUN_0044cc3c(0x26);
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  }
  return uVar3;
}
