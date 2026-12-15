// 功能：在客户端 HTTP 连接上创建请求流：校验选项、请求消息与连接角色，获取连接引用后调用连接虚表创建流；失败时释放连接引用返回空，选项非法记录日志并报 0x22
// 名称：aws_http_connection_make_request
// 地址：0x44fa32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_connection_make_request(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("client_connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x36f);
  }
  cVar1 = aws_http_connection_is_client(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_http_connection_is_client(client_connection)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x370);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x371);
  }
  if (((*param_2 != 0) && (param_2[1] != 0)) &&
     (cVar1 = aws_http_message_is_request(param_2[1]), cVar1 == '\x01')) {
    aws_http_connection_acquire(param_1);
    iVar4 = (**(code **)(*param_1 + 0x2c))(param_1,param_2);
    if (iVar4 == 0) {
      aws_http_connection_release(param_1);
      return 0;
    }
    return iVar4;
  }
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
    (**(code **)*piVar2)
              (piVar2,2,0x801,"id=%p: Cannot create client request, options are invalid.",param_1);
  }
  FUN_0044cc3c(0x22);
  return 0;
}
