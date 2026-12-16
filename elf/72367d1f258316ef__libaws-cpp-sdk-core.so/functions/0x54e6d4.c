// 功能：新建端点规则引擎，持有规则集与分区配置引用；入参 param_1、param_2、param_3，主要调用 aws_mem_calloc、aws_endpoints_ruleset_acquire、aws_partitions_config_acquire、aws_ref_count_init，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_rule_engine_new
// 地址：0x54e6d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_endpoints_rule_engine_new(int param_1,int param_2,int param_3)

{
  int *piVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x373);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("ruleset",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_rule_engine.c"
                     ,0x374);
  }
  piVar1 = (int *)aws_mem_calloc(param_1,1,0x18);
  *piVar1 = param_1;
  piVar1[4] = param_2;
  piVar1[5] = param_3;
  aws_endpoints_ruleset_acquire(param_2);
  aws_partitions_config_acquire(param_3);
  aws_ref_count_init(piVar1 + 1,piVar1,0x54e699);
  return piVar1;
}
