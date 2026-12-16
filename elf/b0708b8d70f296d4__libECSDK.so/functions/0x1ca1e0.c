// 功能：实现 RSA_PKCS1_SSLeay：处理相关业务逻辑；操作全局量 PTR_s_Eric_Young_s_PKCS_1_RSA_00362850，返回处理结果。
// 名称：RSA_PKCS1_SSLeay
// 地址：0x1ca1e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  return (RSA_METHOD *)&PTR_s_Eric_Young_s_PKCS_1_RSA_00362850;
}
