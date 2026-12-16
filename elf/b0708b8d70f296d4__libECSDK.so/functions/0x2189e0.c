// 功能：读取并返回 param_1 偏移 0x3c 处的字段。
// 名称：CMS_SignerInfo_get0_pkey_ctx
// 地址：0x2189e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 CMS_SignerInfo_get0_pkey_ctx(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}
