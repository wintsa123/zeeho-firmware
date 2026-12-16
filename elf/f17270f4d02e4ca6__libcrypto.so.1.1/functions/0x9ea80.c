// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：CMS_SignerInfo_get0_signature
// 地址：0x9ea80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CMS_SignerInfo_get0_signature(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
