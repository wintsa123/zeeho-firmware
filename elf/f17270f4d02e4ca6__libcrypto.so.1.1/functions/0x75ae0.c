// 功能：实现 ASN1_SCTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/asn1/tasn_scn.c"，根据条件分支处理，读写参数对象字段。
// 名称：ASN1_SCTX_new
// 地址：0x75ae0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_SCTX_new(undefined4 param_1)

{
  int iVar1;

  iVar1 = CRYPTO_zalloc(0x2c,"crypto/asn1/tasn_scn.c",0x1b);
  if (iVar1 == 0) {
    ERR_put_error(0xd,0xdd,0x41,"crypto/asn1/tasn_scn.c",0x1e);
  }
  else {
    *(undefined4 *)(iVar1 + 0x24) = param_1;
  }
  return iVar1;
}
