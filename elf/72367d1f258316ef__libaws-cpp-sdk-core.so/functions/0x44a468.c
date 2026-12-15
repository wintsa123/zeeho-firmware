// 功能：带 TLS 标志从代理选项创建代理配置：断言选项非空，结合 TLS 信息解析连接类型并调用 0x44a178 构建配置
// 名称：aws_http_proxy_config_new_from_proxy_options_with_tls_info
// 地址：0x44a468
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http_proxy_config_new_from_proxy_options_with_tls_info
          (undefined4 param_1,undefined4 *param_2,undefined1 param_3)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("proxy_options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x5ad);
  }
  uVar1 = FUN_00449bc8(*param_2,param_3);
  uVar1 = FUN_0044a178(param_1,param_2,uVar1);
  return uVar1;
}
