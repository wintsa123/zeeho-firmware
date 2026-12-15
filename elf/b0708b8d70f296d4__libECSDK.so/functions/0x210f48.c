// 功能：实现 X509_signature_dump：输出日志或调试信息；调用 BIO_write、BIO_indent、BIO_printf，使用字符串 " "，根据条件分支处理，包含循环遍历。
// 名称：X509_signature_dump
// 地址：0x210f48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_signature_dump(BIO *bp,ASN1_STRING *sig,int indent)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  bool bVar5;

  uVar4 = sig->length;
  if (0 < (int)uVar4) {
    pbVar3 = sig->data + -1;
    uVar2 = 0;
    while( true ) {
      bVar5 = uVar2 == (uVar2 / 0x12) * 0x12;
      uVar2 = uVar2 + 1;
      if (bVar5) {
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
      if (uVar2 == uVar4) break;
      iVar1 = BIO_printf(bp,"%02x%s",(uint)*pbVar3,":");
      if (iVar1 < 1) {
        return 0;
      }
    }
    iVar1 = BIO_printf(bp,"%02x%s",(uint)*pbVar3,"");
    if (iVar1 < 1) {
      return 0;
    }
  }
  iVar1 = BIO_write(bp,"\n",1);
  return (uint)(iVar1 == 1);
}
