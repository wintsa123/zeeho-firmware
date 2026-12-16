// 功能：创建 H2 服务端连接：转调统一构造函数并设置服务端标志指针（conn+0x38=conn+0x30），失败返回 NULL
// 名称：aws_http_connection_new_http2_server
// 地址：0x4349fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_connection_new_http2_server(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_004344cc(param_1,param_2,param_3,1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(int *)(iVar1 + 0x3c) = iVar1 + 0x30;
  }
  return iVar1;
}
