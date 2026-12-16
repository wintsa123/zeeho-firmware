// 功能：将 param_2 写入 param_1 偏移 0x34 处的字段。
// 名称：X509_STORE_set_lookup_crls_cb
// 地址：0x1e7b74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_set_lookup_crls_cb(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}
