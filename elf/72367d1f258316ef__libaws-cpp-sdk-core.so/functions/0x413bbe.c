// 功能：销毁 Cognito 请求上下文：调用 FUN_00413b50 清理请求资源，释放暂存缓冲、重试令牌、提供者与凭证引用并释放内存。
// 名称：FUN_00413bbe
// 地址：0x413bbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00413bbe(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_00413b50(param_1);
    aws_byte_buf_clean_up(param_1 + 0xd);
    aws_retry_token_release(param_1[0xb]);
    aws_credentials_provider_release(param_1[1]);
    aws_credentials_release(param_1[0xc]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
