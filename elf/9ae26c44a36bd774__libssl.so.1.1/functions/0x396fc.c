// 功能：将调用转交给 FUN_00038210。
// 名称：SSL_CTX_use_cert_and_key
// 地址：0x396fc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_use_cert_and_key
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  FUN_00038210(0,param_1,param_2,param_3,param_4,param_5);
  return;
}
