// 功能：实现 i2c_ASN1_BIT_STRING：处理相关业务逻辑；调用 memcpy，操作全局量 LAB_001d6a70、LAB_001d6a8c，根据条件分支处理，包含循环遍历。
// 名称：i2c_ASN1_BIT_STRING
// 地址：0x1d6a20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2c_ASN1_BIT_STRING(ASN1_BIT_STRING *a,uchar **pp)

{
  uchar uVar1;
  uchar *__src;
  size_t __n;
  uint uVar2;
  uchar *puVar3;
  uchar *puVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;

  iVar6 = 0;
  if (a != (ASN1_BIT_STRING *)0x0) {
    __n = a->length;
    if ((int)__n < 1) {
      iVar6 = __n + 1;
      if (pp != (uchar **)0x0) {
        puVar3 = *pp;
        *puVar3 = '\0';
        puVar3 = puVar3 + 1;
LAB_001d6a70:
        *pp = puVar3;
        return iVar6;
      }
    }
    else {
      if (a->flags << 0x1c < 0) {
        iVar6 = __n + 1;
        if (pp == (uchar **)0x0) {
          return iVar6;
        }
        puVar3 = *pp;
        uVar2 = a->flags & 7;
        *puVar3 = (uchar)uVar2;
        puVar3 = puVar3 + 1;
        __src = a->data;
        bVar7 = (byte)(0xff << uVar2);
      }
      else {
        pbVar5 = a->data + __n;
        do {
          pbVar5 = pbVar5 + -1;
          uVar2 = (uint)*pbVar5;
          if (uVar2 != 0) {
            iVar6 = __n + 1;
            goto LAB_001d6a8c;
          }
          __n = __n - 1;
        } while (__n != 0);
        uVar2 = (uint)a->data[-1];
        iVar6 = 1;
LAB_001d6a8c:
        if ((int)(uVar2 << 0x1f) < 0) {
          bVar7 = 0xff;
          uVar1 = '\0';
        }
        else if ((int)(uVar2 << 0x1e) < 0) {
          bVar7 = 0xfe;
          uVar1 = '\x01';
        }
        else if ((int)(uVar2 << 0x1d) < 0) {
          bVar7 = 0xfc;
          uVar1 = '\x02';
        }
        else if ((int)(uVar2 << 0x1c) < 0) {
          bVar7 = 0xf8;
          uVar1 = '\x03';
        }
        else if ((int)(uVar2 << 0x1b) < 0) {
          bVar7 = 0xf0;
          uVar1 = '\x04';
        }
        else if ((int)(uVar2 << 0x1a) < 0) {
          bVar7 = 0xe0;
          uVar1 = '\x05';
        }
        else if ((uVar2 & 0x40) == 0) {
          if ((char)uVar2 < '\0') {
            uVar1 = '\a';
            bVar7 = 0x80;
          }
          else {
            bVar7 = 0xff;
            uVar1 = '\0';
          }
        }
        else {
          bVar7 = 0xc0;
          uVar1 = '\x06';
        }
        if (pp == (uchar **)0x0) {
          return iVar6;
        }
        puVar3 = *pp;
        *puVar3 = uVar1;
        puVar3 = puVar3 + 1;
        if (__n == 0) goto LAB_001d6a70;
        __src = a->data;
      }
      puVar4 = puVar3 + __n;
      memcpy(puVar3,__src,__n);
      puVar4[-1] = bVar7 & puVar4[-1];
      *pp = puVar4;
    }
  }
  return iVar6;
}
