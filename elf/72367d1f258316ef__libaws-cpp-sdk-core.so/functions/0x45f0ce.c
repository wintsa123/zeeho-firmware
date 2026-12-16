// 功能：填充默认主机解析配置（超时与重试参数）
// 名称：aws_host_resolver_init_default_resolution_config
// 地址：0x45f0ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_host_resolver_init_default_resolution_config(undefined4 *param_1)

{
  undefined4 uStack_1c;

  *param_1 = aws_default_dns_resolve;
  param_1[1] = 0x1e;
  param_1[2] = 0;
  param_1[3] = uStack_1c;
  param_1[4] = 1000000000;
  param_1[5] = 0;
  return param_1;
}
