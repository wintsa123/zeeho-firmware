// 功能：返回表达式 param_1 + 0x18 的值。
// 名称：OCSP_resp_get0_tbs_sigalg
// 地址：0x122898
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_resp_get0_tbs_sigalg(int param_1)

{
  return param_1 + 0x18;
}
