// 功能：实现 ECDSA_SIG_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/ec/ec_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：ECDSA_SIG_new
// 地址：0xc7f38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDSA_SIG * ECDSA_SIG_new(void)

{
  ECDSA_SIG *pEVar1;

  pEVar1 = (ECDSA_SIG *)CRYPTO_zalloc(8,"crypto/ec/ec_asn1.c",0x47f);
  if (pEVar1 == (ECDSA_SIG *)0x0) {
    ERR_put_error(0x10,0x109,0x41,"crypto/ec/ec_asn1.c",0x481);
    return (ECDSA_SIG *)0x0;
  }
  return pEVar1;
}
