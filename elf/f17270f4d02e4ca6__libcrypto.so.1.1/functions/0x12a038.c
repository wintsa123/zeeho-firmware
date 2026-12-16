// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：PKCS12_SAFEBAG_get0_attrs
// 地址：0x12a038
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 PKCS12_SAFEBAG_get0_attrs(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
