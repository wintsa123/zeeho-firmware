// 功能：实现 OPENSSL_uni2utf8：处理相关业务逻辑；调用 UTF8_putc、OPENSSL_uni2asc、CRYPTO_malloc、ERR_put_error，使用字符串 "crypto/pkcs12/p12_utl.c"，并访问全局量 LAB_0012be7c，根据条件分支处理。
// 名称：OPENSSL_uni2utf8
// 地址：0x12bdf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OPENSSL_uni2utf8(ushort *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  ushort *puVar10;

  if ((param_2 & 1) != 0) {
    return (char *)0x0;
  }
  if (0 < (int)param_2) {
    if (param_2 != 1) {
      iVar7 = 0;
      iVar8 = 0;
      uVar4 = param_2;
      puVar10 = param_1;
      do {
        uVar5 = (*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8);
        if ((uVar5 - 0xd800 < 0x800) &&
           (((int)uVar4 < 4 ||
            (uVar6 = ((puVar10[1] & 0xff) << 8 | (uint)(puVar10[1] >> 8)) - 0xdc00,
            uVar5 = ((uVar5 - 0xd800) * 0x400 | uVar6) + 0x10000, 0x3ff < uVar6)))) break;
        if (3 < (int)uVar4) {
          uVar4 = 4;
        }
        iVar2 = UTF8_putc((uchar *)0x0,uVar4,uVar5);
        if (iVar2 < 0) break;
        iVar8 = iVar8 + iVar2;
        if (iVar2 == 4) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = iVar7 + 2;
        }
        uVar4 = param_2 - iVar7;
        puVar10 = (ushort *)((int)param_1 + iVar7);
        if ((int)param_2 <= iVar7) goto LAB_0012be7c;
      } while (uVar4 != 1);
    }
    pcVar3 = OPENSSL_uni2asc((uchar *)param_1,param_2);
    return pcVar3;
  }
  if (param_2 == 0) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
LAB_0012be7c:
    if ((*(char *)((int)param_1 + (param_2 - 2)) != '\0') ||
       (*(char *)((int)param_1 + (param_2 - 1)) != '\0')) {
      iVar8 = iVar8 + 1;
    }
  }
  pcVar3 = CRYPTO_malloc(iVar8,"crypto/pkcs12/p12_utl.c",0xca);
  if (pcVar3 == (char *)0x0) {
    ERR_put_error(0x23,0x7f,0x41,"crypto/pkcs12/p12_utl.c",0xcb);
    return (char *)0x0;
  }
  if ((int)param_2 < 1) {
    pcVar9 = pcVar3;
    if (param_2 == 0) goto LAB_0012bf14;
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    iVar7 = 0;
    do {
      iVar2 = param_2 - iVar7;
      if (iVar2 == 1) {
LAB_0012bf56:
        iVar2 = -1;
LAB_0012befc:
        iVar7 = iVar7 + 2;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + iVar7);
        uVar5 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        if (uVar5 - 0xd800 < 0x800) {
          if (3 < iVar2) {
            uVar1 = ((ushort *)((int)param_1 + iVar7))[1];
            uVar4 = ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) - 0xdc00;
            if (uVar4 < 0x400) {
              uVar5 = ((uVar5 - 0xd800) * 0x400 | uVar4) + 0x10000;
              goto LAB_0012beea;
            }
          }
          goto LAB_0012bf56;
        }
LAB_0012beea:
        if (3 < iVar2) {
          iVar2 = 4;
        }
        iVar2 = UTF8_putc((uchar *)(pcVar3 + iVar8),iVar2,uVar5);
        if (iVar2 != 4) goto LAB_0012befc;
        iVar7 = iVar7 + 4;
      }
      iVar8 = iVar8 + iVar2;
    } while (iVar7 < (int)param_2);
  }
  if ((*(char *)((int)param_1 + (param_2 - 2)) == '\0') &&
     (*(char *)((int)param_1 + (param_2 - 1)) == '\0')) {
    return pcVar3;
  }
  pcVar9 = pcVar3 + iVar8;
LAB_0012bf14:
  *pcVar9 = '\0';
  return pcVar3;
}
