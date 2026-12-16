// 功能：实现 ASN1_parse：解析输入并执行相应处理流程；调用 FUN_0006d6d0，返回处理结果。
// 名称：ASN1_parse
// 地址：0x6ded0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_parse(BIO *bp,uchar *pp,long len,int indent)

{
  int iVar1;
  uchar *local_c;

  local_c = pp;
  iVar1 = FUN_0006d6d0(bp,&local_c,len,0,0,indent,0);
  return iVar1;
}
