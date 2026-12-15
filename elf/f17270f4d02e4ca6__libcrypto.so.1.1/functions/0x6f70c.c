// 功能：将调用转交给 CONF_module_add。
// 名称：ASN1_add_oid_module
// 地址：0x6f70c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_add_oid_module(void)

{
  CONF_module_add("oid_section",FUN_0006f5d4 + 1,&DAT_0006f5d1);
  return;
}
