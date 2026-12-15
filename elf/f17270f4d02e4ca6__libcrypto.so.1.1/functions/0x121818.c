// 功能：实现 OBJ_obj2txt：处理相关业务逻辑；调用 OBJ_obj2nid、OBJ_nid2ln、OBJ_nid2sn、OPENSSL_strlcpy、strlen，使用字符串 ".%lu"，并访问全局量 LAB_00121874，根据条件分支处理。
// 名称：OBJ_obj2txt
// 地址：0x121818
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_obj2txt(char *buf,int buf_len,ASN1_OBJECT *a,int no_name)

{
  byte bVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  BIGNUM *a_00;
  int iVar9;
  byte *pbVar10;
  BIGNUM *pBVar11;
  BIGNUM *pBVar12;
  uint w;
  bool bVar13;
  bool bVar14;
  char *local_4c;
  char acStack_44 [32];

  if (buf != (char *)0x0 && 0 < buf_len) {
    *buf = '\0';
  }
  pBVar11 = (BIGNUM *)0x0;
  if (a != (ASN1_OBJECT *)0x0) {
    pbVar10 = a->data;
    if (pbVar10 == (byte *)0x0) {
      return 0;
    }
    if (no_name == 0) {
      iVar9 = OBJ_obj2nid(a);
      if ((iVar9 != 0) &&
         ((pcVar5 = OBJ_nid2ln(iVar9), pcVar5 != (char *)0x0 ||
          (pcVar5 = OBJ_nid2sn(iVar9), pcVar5 != (char *)0x0)))) {
        if (buf != (char *)0x0) {
          OPENSSL_strlcpy(buf,pcVar5,buf_len);
        }
        sVar4 = strlen(pcVar5);
        return sVar4;
      }
      pbVar10 = a->data;
    }
    iVar9 = a->length;
    if (0 < iVar9) {
      a_00 = (BIGNUM *)0x0;
      pBVar11 = (BIGNUM *)0x0;
      bVar14 = true;
LAB_00121874:
      bVar1 = *pbVar10;
      iVar9 = iVar9 + -1;
      bVar7 = bVar1 >> 7;
      if (iVar9 != 0) {
        bVar7 = 0;
      }
      if (bVar7 == 0) {
        bVar13 = false;
        w = 0;
        do {
          pbVar10 = pbVar10 + 1;
          if (bVar13) {
            iVar3 = BN_add_word(a_00,bVar1 & 0x7f);
            if (iVar3 == 0) break;
            if (-1 < (char)bVar1) goto code_r0x001218f0;
LAB_001218b2:
            iVar3 = BN_lshift(a_00,a_00,7);
            if (iVar3 == 0) break;
            bVar13 = true;
          }
          else {
            w = w | bVar1 & 0x7f;
            if (-1 < (char)bVar1) {
              if (!bVar14) goto LAB_0012192a;
              if (w < 0x50) {
                bVar14 = false;
                goto LAB_001218fc;
              }
              bVar14 = buf != (char *)0x0;
              iVar3 = 0;
              if (bVar14) {
                iVar3 = buf_len - 1;
              }
              w = w - 0x50;
              if ((!bVar14 || buf_len == 1) || iVar3 < 0 != (bVar14 && SBORROW4(buf_len,1))) {
                pBVar11 = (BIGNUM *)((int)&pBVar11->d + 1);
                goto LAB_0012192a;
              }
              *buf = '2';
              buf[1] = '\0';
              goto LAB_00121a6e;
            }
            if (0x1ffffff < w) {
              if (((a_00 != (BIGNUM *)0x0) || (a_00 = BN_new(), a_00 != (BIGNUM *)0x0)) &&
                 (iVar3 = BN_set_word(a_00,w), iVar3 != 0)) goto LAB_001218b2;
              break;
            }
            w = w << 7;
          }
          bVar1 = *pbVar10;
          iVar9 = iVar9 + -1;
          bVar7 = bVar1 >> 7;
          if (iVar9 != 0) {
            bVar7 = 0;
          }
          if (bVar7 != 0) break;
        } while( true );
      }
      goto LAB_00121964;
    }
    a_00 = (BIGNUM *)0x0;
    pBVar11 = a_00;
LAB_00121a1c:
    BN_free(a_00);
  }
  return (int)pBVar11;
code_r0x001218f0:
  pBVar12 = pBVar11;
  if (bVar14) {
    bVar14 = true;
    if (w < 0x50) {
LAB_001218fc:
      bVar13 = buf != (char *)0x0;
      iVar3 = 0;
      if (bVar13) {
        iVar3 = buf_len - 1;
      }
      uVar6 = w / 0x28;
      w = w % 0x28;
      if ((bVar13 && buf_len != 1) && iVar3 < 0 == (bVar13 && SBORROW4(buf_len,1))) {
        *buf = (char)uVar6 + '0';
        pBVar12 = (BIGNUM *)((int)&pBVar11->d + 1);
        buf[1] = '\0';
        if (!bVar14) {
LAB_00121a6e:
          pBVar11 = (BIGNUM *)((int)&pBVar11->d + 1);
          local_4c = buf + 1;
          buf_len = buf_len - 1;
          BIO_snprintf(acStack_44,0x1a,".%lu",w);
          sVar4 = strlen(acStack_44);
          goto LAB_00121a86;
        }
        buf = buf + 1;
        buf_len = buf_len - 1;
      }
      else {
        pBVar12 = (BIGNUM *)((int)&pBVar11->d + 1);
        pBVar11 = pBVar12;
        if (!bVar14) {
LAB_0012192a:
          BIO_snprintf(acStack_44,0x1a,".%lu",w);
          sVar4 = strlen(acStack_44);
          sVar2 = 0;
          if (buf != (char *)0x0) {
            sVar2 = buf_len;
          }
          if ((buf == (char *)0x0 || buf_len == 0) || (int)sVar2 < 0) {
            pBVar11 = (BIGNUM *)((int)&pBVar11->d + sVar4);
            goto LAB_00121a12;
          }
          local_4c = buf;
LAB_00121a86:
          pBVar11 = (BIGNUM *)((int)&pBVar11->d + sVar4);
          OPENSSL_strlcpy(local_4c,acStack_44,buf_len);
          if (buf_len < (int)sVar4) {
            sVar2 = 0;
            sVar4 = buf_len;
          }
          else {
            sVar2 = buf_len - sVar4;
          }
          buf_len = sVar2;
          buf = local_4c + sVar4;
          goto LAB_00121a12;
        }
      }
    }
    else {
      iVar3 = BN_sub_word(a_00,0x50);
      if (iVar3 == 0) goto LAB_00121964;
      bVar14 = buf == (char *)0x0;
      iVar3 = 0;
      if (!bVar14) {
        iVar3 = buf_len - 1;
      }
      if ((bVar14 || buf_len == 1) || iVar3 < 0 != (!bVar14 && SBORROW4(buf_len,1))) {
        pBVar12 = (BIGNUM *)((int)&pBVar11->d + 1);
      }
      else {
        buf_len = buf_len - 1;
        pBVar12 = (BIGNUM *)((int)&pBVar11->d + 1);
        *buf = '2';
        buf[1] = '\0';
        buf = buf + 1;
      }
    }
  }
  pcVar5 = BN_bn2dec(a_00);
  if (pcVar5 == (char *)0x0) {
LAB_00121964:
    BN_free(a_00);
    return -1;
  }
  sVar4 = strlen(pcVar5);
  if (buf != (char *)0x0) {
    pcVar8 = buf;
    if (1 < buf_len) {
      buf_len = buf_len - 1;
      pcVar8 = buf + 1;
      *buf = '.';
      buf[1] = '\0';
    }
    OPENSSL_strlcpy(pcVar8,pcVar5,buf_len);
    if (buf_len < (int)sVar4) {
      buf = pcVar8 + buf_len;
      buf_len = 0;
    }
    else {
      buf = pcVar8 + sVar4;
      buf_len = buf_len - sVar4;
    }
  }
  pBVar11 = (BIGNUM *)((int)&pBVar12->d + sVar4 + 1);
  CRYPTO_free(pcVar5);
LAB_00121a12:
  bVar14 = false;
  if (iVar9 < 1) goto LAB_00121a1c;
  goto LAB_00121874;
}
