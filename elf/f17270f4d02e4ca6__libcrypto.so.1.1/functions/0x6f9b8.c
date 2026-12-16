// 功能：将调用转交给 CONF_module_add。
// 名称：ASN1_add_stable_module
// 地址：0x6f9b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_add_stable_module(void)

{
  CONF_module_add("stbl_section",FUN_0006f72c + 1,&LAB_0006f728_1);
  return;
}
