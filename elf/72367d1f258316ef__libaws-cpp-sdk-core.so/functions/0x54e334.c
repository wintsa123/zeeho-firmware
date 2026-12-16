// 功能：销毁端点请求上下文：清理请求变量、缓冲与哈希表后归还；入参 param_1，返回无返回值。
// 名称：FUN_0054e334
// 地址：0x54e334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054e334(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[4] == 0) {
      aws_byte_buf_clean_up(param_1 + 5);
      aws_byte_buf_clean_up(param_1 + 9);
      aws_hash_table_clean_up(param_1 + 0xd);
    }
    else if (param_1[4] == 1) {
      aws_byte_buf_clean_up(param_1 + 5);
    }
    aws_mem_release(*param_1,param_1);
  }
  return;
}
