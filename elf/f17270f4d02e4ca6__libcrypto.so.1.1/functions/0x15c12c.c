// 功能：实现 X509_NAME_oneline：处理相关业务逻辑；调用 BUF_MEM_new、BUF_MEM_grow、ERR_put_error、BUF_MEM_free、CRYPTO_free，使用字符串 "crypto/x509/x509_obj.c"，并访问全局量 LAB_0015c3aa，根据条件分支处理。
// 名称：X509_NAME_oneline
// 地址：0x15c12c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * X509_NAME_oneline(X509_NAME *a,char *buf,int size)

{
  undefined1 auVar1 [16];
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  char *__s;
  size_t __n;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  BUF_MEM *local_9c;
  int local_94;
  int local_88 [4];
  char acStack_78 [84];

  if (buf == (char *)0x0) {
    local_9c = BUF_MEM_new();
    if ((local_9c == (BUF_MEM *)0x0) || (iVar16 = BUF_MEM_grow(local_9c,200), iVar16 == 0)) {
LAB_0015c3aa:
      ERR_put_error(0xb,0x74,0x41,"crypto/x509/x509_obj.c",0xb1);
LAB_0015c39a:
      BUF_MEM_free(local_9c);
      return (char *)0x0;
    }
    *local_9c->data = '\0';
    if (a == (X509_NAME *)0x0) {
      iVar16 = 199;
      buf = local_9c->data;
      CRYPTO_free(local_9c);
      size = 200;
      goto LAB_0015c3c4;
    }
    local_94 = 200;
  }
  else {
    if (size == 0) {
      return (char *)0x0;
    }
    if (a == (X509_NAME *)0x0) {
      iVar16 = size + -1;
LAB_0015c3c4:
      strncpy(buf,"NO X509_NAME",size);
      buf[iVar16] = '\0';
      return buf;
    }
    local_9c = (BUF_MEM *)0x0;
    local_94 = size;
  }
  iVar13 = 0;
  iVar4 = OPENSSL_sk_num(a->entries);
  iVar16 = 0;
  if (0 < iVar4) {
    do {
      puVar5 = (undefined4 *)OPENSSL_sk_value(a->entries,iVar13);
      iVar4 = OBJ_obj2nid((ASN1_OBJECT *)*puVar5);
      if (iVar4 == 0) {
LAB_0015c2d0:
        i2t_ASN1_OBJECT(acStack_78,0x50,(ASN1_OBJECT *)*puVar5);
        __s = acStack_78;
      }
      else {
        __s = OBJ_nid2sn(iVar4);
        if (__s == (char *)0x0) goto LAB_0015c2d0;
      }
      __n = strlen(__s);
      puVar9 = (uint *)puVar5[1];
      uVar12 = *puVar9;
      if (0x100000 < (int)uVar12) {
        iVar16 = 0x4a;
LAB_0015c38e:
        ERR_put_error(0xb,0x74,0x86,"crypto/x509/x509_obj.c",iVar16);
        goto LAB_0015c39a;
      }
      uVar8 = puVar9[2];
      if ((puVar9[1] == 0x1b) && ((uVar12 & 3) == 0)) {
        local_88[0] = 0;
        local_88[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_88[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        if (0 < (int)uVar12) {
          pcVar7 = (char *)(uVar8 - 1);
          do {
            pcVar11 = pcVar7 + (1 - uVar8);
            pcVar7 = pcVar7 + 1;
            if (*pcVar7 != '\0') {
              local_88[(uint)pcVar11 & 3] = 1;
            }
          } while (pcVar7 != (char *)(uVar12 + uVar8 + -1));
          if ((local_88[0] != 0 || local_88[1] != 0) || local_88[2] != 0) goto LAB_0015c1ac;
        }
        local_88[3] = 1;
        if ((int)uVar12 < 1) goto LAB_0015c34c;
LAB_0015c1be:
        uVar10 = 0;
        iVar4 = 0;
        do {
          if (local_88[uVar10 & 3] != 0) {
            if (*(byte *)(uVar8 + uVar10) - 0x20 < 0x5f) {
              iVar4 = iVar4 + 1;
            }
            else {
              iVar4 = iVar4 + 4;
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar12 != uVar10);
        iVar4 = __n + 2 + iVar4;
      }
      else {
LAB_0015c1ac:
        auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar1._0_8_ = 0x100000001;
        auVar1 = auVar1 << 0x40 | auVar1;
        local_88[0] = *(int *)auVar1;
        local_88[1] = *(int *)(auVar1 + (undefined1  [16])0x4);
        local_88[2] = *(int *)(auVar1 + (undefined1  [16])0x8);
        local_88[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
        if (0 < (int)uVar12) goto LAB_0015c1be;
LAB_0015c34c:
        iVar4 = __n + 2;
      }
      iVar4 = iVar4 + iVar16;
      if (0x100000 < iVar4) {
        iVar16 = 0x7b;
        goto LAB_0015c38e;
      }
      if (local_9c == (BUF_MEM *)0x0) {
        if (local_94 <= iVar4) goto LAB_0015c2be;
        pcVar7 = buf;
      }
      else {
        iVar6 = BUF_MEM_grow(local_9c,iVar4 + 1);
        if (iVar6 == 0) goto LAB_0015c3aa;
        pcVar7 = local_9c->data;
      }
      pcVar11 = pcVar7 + iVar16 + 1;
      pcVar7[iVar16] = '/';
      memcpy(pcVar11,__s,__n);
      pcVar11[__n] = '=';
      pbVar14 = (byte *)(pcVar11 + __n + 1);
      iVar16 = *(int *)(puVar5[1] + 8);
      if (0 < (int)uVar12) {
        uVar8 = 0;
        pbVar15 = pbVar14;
        do {
          pbVar14 = pbVar15;
          if (local_88[uVar8 & 3] != 0) {
            bVar3 = *(byte *)(iVar16 + uVar8);
            uVar10 = (uint)bVar3;
            if (uVar10 - 0x20 < 0x5f) {
              pbVar14 = pbVar15 + 1;
              *pbVar15 = bVar3;
            }
            else {
              bVar3 = "0123456789ABCDEF"[(int)uVar10 >> 4];
              pbVar14 = pbVar15 + 4;
              bVar2 = "0123456789ABCDEF"[uVar10 & 0xf];
              *pbVar15 = 0x5c;
              pbVar15[2] = bVar3;
              pbVar15[3] = bVar2;
              pbVar15[1] = 0x78;
            }
          }
          uVar8 = uVar8 + 1;
          pbVar15 = pbVar14;
        } while (uVar12 != uVar8);
      }
      *pbVar14 = 0;
      iVar13 = iVar13 + 1;
      iVar6 = OPENSSL_sk_num(a->entries);
      iVar16 = iVar4;
    } while (iVar13 < iVar6);
  }
  if (local_9c != (BUF_MEM *)0x0) {
    buf = local_9c->data;
    CRYPTO_free(local_9c);
  }
LAB_0015c2be:
  if (iVar13 == 0) {
    *buf = '\0';
  }
  return buf;
}
