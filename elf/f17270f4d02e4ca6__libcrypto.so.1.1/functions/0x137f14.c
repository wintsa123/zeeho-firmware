// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_ALGOR_free，读写参数对象字段，返回处理结果。
// 名称：FUN_00137f14
// 地址：0x137f14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00137f14(undefined4 param_1,int *param_2)

{
  X509_ALGOR_free(*(X509_ALGOR **)(*param_2 + 0x10));
  return 1;
}
