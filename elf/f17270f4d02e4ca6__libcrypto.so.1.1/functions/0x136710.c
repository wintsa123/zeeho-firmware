// 功能：实现 RIPEMD160：处理相关业务逻辑；调用 RIPEMD160_Init、RIPEMD160_Update、RIPEMD160_Final、OPENSSL_cleanse，根据条件分支处理，返回处理结果。
// 名称：RIPEMD160
// 地址：0x136710
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * RIPEMD160(uchar *d,size_t n,uchar *md)

{
  int iVar1;
  uchar *puVar2;
  RIPEMD160_CTX RStack_78;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x1de250;
  }
  iVar1 = RIPEMD160_Init(&RStack_78);
  puVar2 = (uchar *)0x0;
  if (iVar1 != 0) {
    RIPEMD160_Update(&RStack_78,d,n);
    RIPEMD160_Final(md,&RStack_78);
    OPENSSL_cleanse(&RStack_78,0x60);
    puVar2 = md;
  }
  return puVar2;
}
