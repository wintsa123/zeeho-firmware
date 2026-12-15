// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：CMS_SignerInfo_get0_md_ctx
// 地址：0x9e898
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CMS_SignerInfo_get0_md_ctx(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
