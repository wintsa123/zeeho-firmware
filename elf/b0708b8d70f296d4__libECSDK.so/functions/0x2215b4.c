// 功能：实现 ECDH_get_default_method：查询、读取或获取所需数据；调用 ECDH_OpenSSL，操作全局量 DAT_00373fec，根据条件分支处理，返回处理结果。
// 名称：ECDH_get_default_method
// 地址：0x2215b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDH_METHOD * ECDH_get_default_method(void)

{
  if (DAT_00373fec == (ECDH_METHOD *)0x0) {
    DAT_00373fec = ECDH_OpenSSL();
    return DAT_00373fec;
  }
  return DAT_00373fec;
}
