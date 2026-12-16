// 功能：实现 GENERAL_NAME_print：输出日志或调试信息；调用 BIO_printf、X509_NAME_print_ex、BIO_puts、i2a_ASN1_OBJECT，使用字符串 "othername:<unsupported>"，按多分支选择处理路径，包含循环遍历。
// 名称：GENERAL_NAME_print
// 地址：0x1681b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int GENERAL_NAME_print(BIO *out,GENERAL_NAME *gen)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar4;
  ushort *puVar3;

  switch(gen->type) {
  case 0:
    BIO_printf(out,"othername:<unsupported>");
    return 1;
  case 1:
    BIO_printf(out,"email:%s",(char *)((gen->d).rfc822Name)->data);
    return 1;
  case 2:
    BIO_printf(out,"DNS:%s",(char *)((gen->d).rfc822Name)->data);
    return 1;
  case 3:
    BIO_printf(out,"X400Name:<unsupported>");
    return 1;
  case 4:
    BIO_printf(out,"DirName:");
    X509_NAME_print_ex(out,(gen->d).directoryName,0,0x82031f);
    return 1;
  case 5:
    BIO_printf(out,"EdiPartyName:<unsupported>");
    return 1;
  case 6:
    BIO_printf(out,"URI:%s",(char *)((gen->d).rfc822Name)->data);
    return 1;
  case 7:
    iVar1 = ((gen->d).rfc822Name)->length;
    puVar2 = (ushort *)((gen->d).rfc822Name)->data;
    if (iVar1 == 4) {
      BIO_printf(out,"IP Address:%d.%d.%d.%d",(uint)(byte)*puVar2,(uint)*(byte *)((int)puVar2 + 1),
                 (uint)(byte)puVar2[1],(uint)*(byte *)((int)puVar2 + 3));
    }
    else if (iVar1 == 0x10) {
      BIO_printf(out,"IP Address");
      puVar3 = puVar2;
      do {
        puVar4 = puVar3 + 1;
        BIO_printf(out,":%X",(*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8));
        puVar3 = puVar4;
      } while (puVar4 != puVar2 + 8);
      BIO_puts(out,"\n");
    }
    else {
      BIO_printf(out,"IP Address:<invalid>");
    }
    break;
  case 8:
    BIO_printf(out,"Registered ID:");
    i2a_ASN1_OBJECT(out,(gen->d).registeredID);
    return 1;
  }
  return 1;
}
