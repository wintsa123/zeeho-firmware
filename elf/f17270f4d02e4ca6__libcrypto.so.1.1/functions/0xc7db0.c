// 功能：实现 o2i_ECPublicKey：处理相关业务逻辑；调用 ERR_put_error、EC_KEY_oct2key，使用字符串 "crypto/ec/ec_asn1.c"，根据条件分支处理，读写参数对象字段。
// 名称：o2i_ECPublicKey
// 地址：0xc7db0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * o2i_ECPublicKey(EC_KEY **key,uchar **in,long len)

{
  int iVar1;
  EC_KEY *pEVar2;

  if (((key == (EC_KEY **)0x0) || (pEVar2 = *key, pEVar2 == (EC_KEY *)0x0)) ||
     (*(int *)(pEVar2 + 0xc) == 0)) {
    ERR_put_error(0x10,0x98,0x43,"crypto/ec/ec_asn1.c",0x442);
    return (EC_KEY *)0x0;
  }
  iVar1 = EC_KEY_oct2key(pEVar2,*in,len,0);
  if (iVar1 == 0) {
    ERR_put_error(0x10,0x98,0x10,"crypto/ec/ec_asn1.c",0x447);
    pEVar2 = (EC_KEY *)0x0;
  }
  else {
    *in = *in + len;
  }
  return pEVar2;
}
