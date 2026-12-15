// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：TS_STATUS_INFO_get0_failure_info
// 地址：0x153e70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_STATUS_INFO_get0_failure_info(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
