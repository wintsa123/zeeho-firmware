// 功能：获取入站响应状态码：未收到状态码时记录日志并报 0x80e，否则写出保存的整数状态码
// 名称：aws_http_stream_get_incoming_response_status
// 地址：0x450580
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_stream_get_incoming_response_status(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0xa8) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream && stream->client_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x487);
  }
  if (**(int **)(param_1 + 0xa8) == -1) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x805,"id=%p: Status code not yet received.",param_1);
    }
    uVar3 = FUN_0044cc3c(0x80e);
  }
  else {
    *param_2 = **(undefined4 **)(param_1 + 0xa8);
    uVar3 = 0;
  }
  return uVar3;
}
