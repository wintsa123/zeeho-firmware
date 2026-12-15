// 功能：实现 RSA_get_default_method：查询、读取或获取所需数据；调用 RSA_PKCS1_SSLeay，操作全局量 DAT_003711fc，根据条件分支处理，返回处理结果。
// 名称：RSA_get_default_method
// 地址：0x1b5910
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_get_default_method(void)

{
  if (DAT_003711fc == (RSA_METHOD *)0x0) {
    DAT_003711fc = RSA_PKCS1_SSLeay();
    return DAT_003711fc;
  }
  return DAT_003711fc;
}
