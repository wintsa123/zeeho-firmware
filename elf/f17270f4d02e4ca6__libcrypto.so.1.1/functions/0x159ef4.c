// 功能：实现 X509_signature_dump：输出日志或调试信息；调用 BIO_write、BIO_indent、BIO_printf，使用字符串 " "，根据条件分支处理，包含循环遍历。
// 名称：X509_signature_dump
// 地址：0x159ef4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_signature_dump(BIO *bp,ASN1_STRING *sig,int indent)

{
  int iVar1;
  int iVar2;
  char *param3;
  byte *pbVar3;
  int iVar4;

  iVar4 = sig->length;
  pbVar3 = sig->data + -1;
  iVar2 = 0;
  do {
    if (iVar4 <= iVar2) {
      iVar2 = BIO_write(bp,"\n",1);
      return (uint)(iVar2 == 1);
    }
    if (((uint)(iVar2 * 0x38e38e39) >> 1 | iVar2 * -0x80000000) < 0xe38e38f) {
      iVar1 = BIO_write(bp,"\n",1);
      if (iVar1 < 1) {
        return 0;
      }
      iVar1 = BIO_indent(bp,indent,indent);
      if (iVar1 < 1) {
        return 0;
      }
    }
    pbVar3 = pbVar3 + 1;
    param3 = ":";
    if (iVar2 + 1 == iVar4) {
      param3 = "";
    }
    iVar1 = BIO_printf(bp,"%02x%s",(uint)*pbVar3,param3);
    iVar2 = iVar2 + 1;
    if (iVar1 < 1) {
      return 0;
    }
  } while( true );
}
