// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：OCSP_resp_get0_produced_at
// 地址：0x1228bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OCSP_resp_get0_produced_at(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
