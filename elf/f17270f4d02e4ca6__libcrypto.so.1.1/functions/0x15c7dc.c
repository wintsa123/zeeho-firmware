// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：X509_REQ_get_subject_name
// 地址：0x15c7dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_REQ_get_subject_name(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}
