// 功能：实现 ASN1_ENUMERATED_set：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_malloc、ERR_put_error，使用字符串 "a_enum.c"，并访问全局量 LAB_0020e2da，根据条件分支处理。
// 名称：ASN1_ENUMERATED_set
// 地址：0x20e24c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_ENUMERATED_set(ASN1_ENUMERATED *a,long v)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uchar auStack_1a [14];

  a->type = 10;
  puVar1 = a->data;
  if (a->length < 5) {
    if (puVar1 != (uchar *)0x0) {
      CRYPTO_free(puVar1);
    }
    puVar1 = CRYPTO_malloc(5,"a_enum.c",0x51);
    a->data = puVar1;
    if (puVar1 == (uchar *)0x0) goto LAB_0020e2da;
    puVar1[0] = '\0';
    puVar1[1] = '\0';
    puVar1[2] = '\0';
    puVar1[3] = '\0';
    puVar1[4] = '\0';
    puVar1 = a->data;
  }
  if (puVar1 == (uchar *)0x0) {
LAB_0020e2da:
    ERR_put_error(0xd,0x70,0x41,"a_enum.c",0x55);
    return 0;
  }
  if (v < 0) {
    v = -v;
    a->type = 0x10a;
  }
  else {
    iVar4 = 0;
    if (v == 0) goto LAB_0020e2d2;
  }
  auStack_1a[2] = (uchar)v;
  if (v >> 8 == 0) {
    iVar3 = 1;
LAB_0020e2f4:
    iVar4 = iVar3 + -1;
    *puVar1 = auStack_1a[iVar3 + 1];
    if (iVar4 != 0) {
      iVar2 = iVar3 + -3;
      a->data[1] = auStack_1a[iVar3];
      if (iVar3 != 2) goto LAB_0020e2ba;
    }
  }
  else {
    auStack_1a[3] = (char)((uint)v >> 8);
    if (v >> 0x10 == 0) {
      iVar3 = 2;
      goto LAB_0020e2f4;
    }
    auStack_1a[4] = (uchar)((uint)v >> 0x10);
    if (v >> 0x18 == 0) {
      iVar3 = 3;
      goto LAB_0020e2f4;
    }
    *puVar1 = (uchar)((uint)v >> 0x18);
    iVar4 = 3;
    iVar2 = 1;
    a->data[1] = auStack_1a[4];
LAB_0020e2ba:
    a->data[2] = auStack_1a[iVar2 + 2];
    if (iVar2 != 0) {
      a->data[3] = (uchar)v;
    }
  }
  iVar4 = iVar4 + 1;
LAB_0020e2d2:
  a->length = iVar4;
  return 1;
}
