// 功能：实现 ENGINE_set_default：设置、写入或发送数据；调用 ENGINE_set_default_ciphers、ENGINE_set_default_digests、ENGINE_set_default_RSA、ENGINE_set_default_DSA、ENGINE_set_default_DH，根据条件分支处理，返回处理结果。
// 名称：ENGINE_set_default
// 地址：0xfd4c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_default(ENGINE *e,uint flags)

{
  int iVar1;

  if ((((((((int)(flags << 0x19) < 0) && (iVar1 = ENGINE_set_default_ciphers(e), iVar1 == 0)) ||
         (((int)(flags << 0x18) < 0 && (iVar1 = ENGINE_set_default_digests(e), iVar1 == 0)))) ||
        (((int)(flags << 0x1f) < 0 && (iVar1 = ENGINE_set_default_RSA(e), iVar1 == 0)))) ||
       (((int)(flags << 0x1e) < 0 && (iVar1 = ENGINE_set_default_DSA(e), iVar1 == 0)))) ||
      (((((int)(flags << 0x1d) < 0 && (iVar1 = ENGINE_set_default_DH(e), iVar1 == 0)) ||
        (((int)(flags << 0x14) < 0 && (iVar1 = ENGINE_set_default_EC(e), iVar1 == 0)))) ||
       (((int)(flags << 0x1c) < 0 && (iVar1 = ENGINE_set_default_RAND(e), iVar1 == 0)))))) ||
     (((int)(flags << 0x16) < 0 && (iVar1 = ENGINE_set_default_pkey_meths(e), iVar1 == 0)))) {
    return 0;
  }
  if ((int)(flags << 0x15) < 0) {
    iVar1 = ENGINE_set_default_pkey_asn1_meths(e);
    return (uint)(iVar1 != 0);
  }
  return 1;
}
