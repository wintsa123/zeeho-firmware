// 功能：调用 memset 按字节填充内存。
// 名称：aws_crt_statistics_tls_init
// 地址：0x46d9a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_crt_statistics_tls_init(undefined4 *param_1)

{
  memset(param_1,0,0x20);
  *param_1 = 0x101;
  param_1[6] = 0;
  return 0;
}
