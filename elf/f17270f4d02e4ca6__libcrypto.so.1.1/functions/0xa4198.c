// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：CT_POLICY_EVAL_CTX_get_time
// 地址：0xa4198
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined8 CT_POLICY_EVAL_CTX_get_time(int param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}
