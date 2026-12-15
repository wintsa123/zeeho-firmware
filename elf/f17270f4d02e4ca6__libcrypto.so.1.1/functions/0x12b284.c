// 功能：调用 FUN_0012b048 并返回其结果。
// 名称：PKCS12_gen_mac
// 地址：0x12b284
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_gen_mac(PKCS12 *p12,char *pass,int passlen,uchar *mac,uint *maclen)

{
  int iVar1;

  iVar1 = FUN_0012b048(&p12->mac,&p12->authsafes,pass,passlen,mac,maclen,0);
  return iVar1;
}
