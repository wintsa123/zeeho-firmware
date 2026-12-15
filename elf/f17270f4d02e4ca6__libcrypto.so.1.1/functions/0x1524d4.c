// 功能：返回表达式 *(int *)(param_1 + 0x10) != 0 的值。
// 名称：TS_REQ_get_cert_req
// 地址：0x1524d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_REQ_get_cert_req(int param_1)

{
  return *(int *)(param_1 + 0x10) != 0;
}
