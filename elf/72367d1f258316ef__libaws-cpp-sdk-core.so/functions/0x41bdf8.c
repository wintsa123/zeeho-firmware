// 功能：释放 STS Web Identity 提供者的配置上下文：清理端点、role ARN、token 文件与 session name 四个字节缓冲并释放结构内存。
// 名称：FUN_0041bdf8
// 地址：0x41bdf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041bdf8(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_byte_buf_clean_up(param_1 + 1);
    aws_byte_buf_clean_up(param_1 + 5);
    aws_byte_buf_clean_up(param_1 + 9);
    aws_byte_buf_clean_up(param_1 + 0xd);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
