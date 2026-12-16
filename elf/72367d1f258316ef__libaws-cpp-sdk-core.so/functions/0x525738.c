// 功能：判断告警处理是否启用：QUIC 连接由 QUIC 层处理告警，此时返回假；入参 param_1，返回布尔判断结果。
// 名称：FUN_00525738
// 地址：0x525738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00525738(undefined4 param_1)

{
  int iVar1;

  iVar1 = s2n_connection_is_quic_enabled(param_1);
  return iVar1 == 0;
}
