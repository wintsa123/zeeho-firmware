// 功能：实现 i2a_ASN1_INTEGER：处理相关业务逻辑；调用 BIO_write，使用字符串 "00"，并访问全局量 DAT_002d1404，根据条件分支处理。
// 名称：i2a_ASN1_INTEGER
// 地址：0x211dc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2a_ASN1_INTEGER(BIO *bp,ASN1_INTEGER *a)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char local_2c;
  char local_2b;

  if (a == (ASN1_INTEGER *)0x0) {
    return 0;
  }
  if ((a->type & 0x100U) == 0) {
    iVar5 = 2;
    iVar4 = a->length;
    iVar3 = 0;
  }
  else {
    iVar3 = BIO_write(bp,&DAT_002d1404,1);
    if (iVar3 != 1) {
      return -1;
    }
    iVar5 = 3;
    iVar4 = a->length;
    iVar3 = 1;
  }
  if (iVar4 == 0) {
    iVar3 = BIO_write(bp,"00",2);
    if (iVar3 == 2) {
      return iVar5;
    }
  }
  else {
    if (iVar4 < 0) {
      return iVar3;
    }
    iVar5 = 0;
    while( true ) {
      local_2c = "-+xX0123456789abcdef0123456789ABCDEF"[(a->data[iVar5] >> 4) + 0x14];
      pbVar1 = a->data + iVar5;
      iVar5 = iVar5 + 1;
      local_2b = "-+xX0123456789abcdef0123456789ABCDEF"[(*pbVar1 & 0xf) + 0x14];
      iVar4 = BIO_write(bp,&local_2c,2);
      if (iVar4 != 2) break;
      if (a->length <= iVar5) {
        return iVar3 + 2;
      }
      iVar4 = iVar3 + 2;
      if (iVar5 == (iVar5 / 0x23) * 0x23) {
        iVar2 = BIO_write(bp,&DAT_002e76fc,2);
        iVar4 = iVar3 + 4;
        if (iVar2 != 2) {
          return -1;
        }
      }
      iVar3 = iVar4;
    }
  }
  return -1;
}
