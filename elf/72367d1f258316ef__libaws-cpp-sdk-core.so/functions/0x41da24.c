// 功能：调用 memset 按字节填充内存。
// 名称：aws_credentials_query_init
// 地址：0x41da24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_credentials_query_init
               (void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  memset(param_1,0,0x14);
  *(undefined4 *)((int)param_1 + 8) = param_2;
  *(undefined4 *)((int)param_1 + 0x10) = param_4;
  *(undefined4 *)((int)param_1 + 0xc) = param_3;
  aws_credentials_provider_acquire(param_2);
  return;
}
