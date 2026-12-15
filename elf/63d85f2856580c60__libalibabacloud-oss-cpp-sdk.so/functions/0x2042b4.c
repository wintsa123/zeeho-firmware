// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_s_Argument_is_invalid__please_chec_0027c1dc，根据条件分支处理，读写参数对象字段，使用常量 0x18a88。
// 名称：FUN_002042b4
// 地址：0x2042b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined * FUN_002042b4(int param_1)

{
  int local_c;

  local_c = param_1 + -0x18a88;
  if ((param_1 < 0x18a88) || (0x46 < local_c)) {
    local_c = 0;
  }
  return (&PTR_s_Argument_is_invalid__please_chec_0027c1dc)[local_c];
}
