// 功能：将 param_2 写入 param_1 偏移 8 处的字段。
// 名称：CT_POLICY_EVAL_CTX_set_shared_CTLOG_STORE
// 地址：0xa4180
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CT_POLICY_EVAL_CTX_set_shared_CTLOG_STORE(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
