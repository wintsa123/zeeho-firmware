// 功能：实现 MD5：处理相关业务逻辑；调用 MD5_Init、MD5_Update、MD5_Final、OPENSSL_cleanse，根据条件分支处理，返回处理结果。
// 名称：MD5
// 地址：0x116524
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * MD5(uchar *d,size_t n,uchar *md)

{
  int iVar1;
  uchar *puVar2;
  MD5_CTX MStack_74;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x1de130;
  }
  iVar1 = MD5_Init(&MStack_74);
  puVar2 = (uchar *)0x0;
  if (iVar1 != 0) {
    MD5_Update(&MStack_74,d,n);
    MD5_Final(md,&MStack_74);
    OPENSSL_cleanse(&MStack_74,0x5c);
    puVar2 = md;
  }
  return puVar2;
}
