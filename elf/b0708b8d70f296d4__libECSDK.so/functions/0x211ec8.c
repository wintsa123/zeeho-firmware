// 功能：实现 a2i_ASN1_INTEGER：处理相关业务逻辑；调用 BIO_gets、ERR_put_error、CRYPTO_malloc、CRYPTO_realloc_clean、CRYPTO_free，使用字符串 "f_int.c"，并访问全局量 LAB_00211f4a，根据条件分支处理。
// 名称：a2i_ASN1_INTEGER
// 地址：0x211ec8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int a2i_ASN1_INTEGER(BIO *bp,ASN1_INTEGER *bs,char *buf,int size)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  uchar *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int old_num;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte bVar11;
  int iVar12;
  uchar *puVar13;
  byte *pbVar14;
  int iVar15;

  bs->type = 2;
  iVar3 = BIO_gets(bp,buf,size);
  if (iVar3 < 1) {
    puVar13 = (uchar *)0x0;
  }
  else {
    bVar2 = true;
    old_num = 0;
    iVar9 = 0;
    puVar13 = (uchar *)0x0;
    do {
      pbVar14 = (byte *)(buf + iVar3);
      bVar11 = pbVar14[-1];
      if (bVar11 == 10) {
        iVar3 = iVar3 + -1;
        buf[iVar3] = '\0';
        if (iVar3 == 0) break;
        pbVar14 = (byte *)(buf + iVar3);
        bVar11 = pbVar14[-1];
      }
      if (bVar11 == 0xd) {
        iVar3 = iVar3 + -1;
        buf[iVar3] = '\0';
        if (iVar3 == 0) break;
        pbVar14 = (byte *)(buf + iVar3);
        bVar11 = pbVar14[-1];
      }
      iVar15 = 0;
      pbVar8 = (byte *)buf;
      do {
        if ((9 < *pbVar8 - 0x30) && (5 < (*pbVar8 & 0xffffffdf) - 0x41)) goto LAB_00211f4a;
        iVar15 = iVar15 + 1;
        pbVar8 = pbVar8 + 1;
      } while (iVar15 < iVar3);
      iVar15 = iVar3;
      pbVar8 = pbVar14;
LAB_00211f4a:
      *pbVar8 = 0;
      if (iVar15 < 2) break;
      if (((!bVar2) || (*buf != '0')) || (buf[1] != '0')) {
        pbVar14 = (byte *)buf;
      }
      else {
        iVar15 = iVar15 + -2;
        pbVar14 = (byte *)(buf + 2);
      }
      iVar15 = iVar15 - (uint)(bVar11 == 0x5c);
      if (iVar15 * -0x80000000 < 0) {
        ERR_put_error(0xd,0x66,0x91,"f_int.c",0xa3);
        goto LAB_00212090;
      }
      iVar15 = iVar15 >> 1;
      iVar12 = iVar9 + iVar15;
      puVar4 = puVar13;
      if (old_num < iVar12) {
        iVar3 = iVar12 + iVar15;
        if (puVar13 == (uchar *)0x0) {
          puVar4 = CRYPTO_malloc(iVar3,"f_int.c",0xaa);
        }
        else {
          puVar4 = CRYPTO_realloc_clean(puVar13,old_num,iVar3,"f_int.c",0xac);
        }
        if (puVar4 == (uchar *)0x0) {
          ERR_put_error(0xd,0x66,0x41,"f_int.c",0xae);
          goto LAB_00212090;
        }
        old_num = iVar3;
      }
      puVar13 = puVar4;
      if (iVar15 != 0) {
        pbVar10 = pbVar14 + iVar15 * 2;
        pbVar8 = puVar4 + iVar9;
LAB_00211fea:
        do {
          uVar5 = (uint)*pbVar14;
          uVar7 = uVar5 - 0x30;
          if (9 < uVar7) {
            if (uVar5 - 0x61 < 6) {
              uVar7 = uVar5 - 0x57;
              goto LAB_00211fb4;
            }
            if (uVar5 - 0x41 < 6) {
              uVar7 = uVar5 - 0x37;
              goto LAB_00211fb4;
            }
LAB_0021207e:
            ERR_put_error(0xd,0x66,0x8d,"f_int.c",0xbf);
            goto LAB_00212090;
          }
LAB_00211fb4:
          uVar7 = uVar7 | (uint)*pbVar8 << 4;
          uVar6 = uVar7 & 0xff;
          *pbVar8 = (byte)uVar7;
          pbVar1 = pbVar14 + 1;
          uVar5 = (uint)*pbVar1;
          uVar7 = uVar5 - 0x30;
          if (9 < uVar7) {
            if (uVar5 - 0x61 < 6) {
              pbVar14 = pbVar14 + 2;
              *pbVar8 = *pbVar1 + 0xa9 | (byte)(uVar6 << 4);
              pbVar8 = pbVar8 + 1;
              if (pbVar10 == pbVar14) break;
              goto LAB_00211fea;
            }
            if (5 < uVar5 - 0x41) goto LAB_0021207e;
            uVar7 = uVar5 - 0x37;
          }
          pbVar14 = pbVar14 + 2;
          *pbVar8 = (byte)uVar7 | (byte)(uVar6 << 4);
          pbVar8 = pbVar8 + 1;
        } while (pbVar10 != pbVar14);
      }
      if (bVar11 != 0x5c) {
        bs->length = iVar12;
        bs->data = puVar4;
        return 1;
      }
      iVar3 = BIO_gets(bp,buf,size);
      bVar2 = false;
      iVar9 = iVar12;
    } while (0 < iVar3);
  }
  ERR_put_error(0xd,0x66,0x96,"f_int.c",0xd2);
LAB_00212090:
  CRYPTO_free(puVar13);
  return 0;
}
