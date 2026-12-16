// 功能：实现 X509_NAME_oneline：处理相关业务逻辑；调用 BUF_MEM_new、BUF_MEM_grow、ERR_put_error、BUF_MEM_free、CRYPTO_free，使用字符串 "x509_obj.c"，并访问全局量 LAB_001e3fba，根据条件分支处理。
// 名称：X509_NAME_oneline
// 地址：0x1e3d3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * X509_NAME_oneline(X509_NAME *a,char *buf,int size)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  char *__s;
  size_t __n;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  BUF_MEM *local_9c;
  int local_98;
  uint local_88 [4];
  char acStack_78 [84];

  if (buf == (char *)0x0) {
    local_9c = BUF_MEM_new();
    if ((local_9c == (BUF_MEM *)0x0) || (iVar14 = BUF_MEM_grow(local_9c,200), iVar14 == 0)) {
LAB_001e3fba:
      ERR_put_error(0xb,0x74,0x41,"x509_obj.c",0xe2);
LAB_001e3f92:
      BUF_MEM_free(local_9c);
      return (char *)0x0;
    }
    *local_9c->data = '\0';
    if (a == (X509_NAME *)0x0) {
      iVar14 = 199;
      buf = local_9c->data;
      CRYPTO_free(local_9c);
      size = 200;
      goto LAB_001e3f48;
    }
    local_98 = 200;
  }
  else {
    if (size == 0) {
      return (char *)0x0;
    }
    if (a == (X509_NAME *)0x0) {
      iVar14 = size + -1;
LAB_001e3f48:
      strncpy(buf,"NO X509_NAME",size);
      buf[iVar14] = '\0';
      return buf;
    }
    local_9c = (BUF_MEM *)0x0;
    local_98 = size;
  }
  iVar15 = 0;
  iVar3 = sk_num(&a->entries->stack);
  iVar14 = 0;
  if (0 < iVar3) {
    do {
      puVar4 = sk_value(&a->entries->stack,iVar15);
      iVar3 = OBJ_obj2nid((ASN1_OBJECT *)*puVar4);
      if (iVar3 == 0) {
LAB_001e3ece:
        i2t_ASN1_OBJECT(acStack_78,0x50,(ASN1_OBJECT *)*puVar4);
        __s = acStack_78;
      }
      else {
        __s = OBJ_nid2sn(iVar3);
        if (__s == (char *)0x0) goto LAB_001e3ece;
      }
      __n = strlen(__s);
      puVar10 = (uint *)puVar4[1];
      uVar13 = *puVar10;
      if (0x100000 < (int)uVar13) {
        iVar14 = 0x7b;
LAB_001e3f86:
        ERR_put_error(0xb,0x74,0x86,"x509_obj.c",iVar14);
        goto LAB_001e3f92;
      }
      uVar5 = puVar10[2];
      if ((puVar10[1] == 0x1b) && (local_88[2] = uVar13 & 3, local_88[2] == 0)) {
        local_88[0] = local_88[2];
        local_88[1] = local_88[2];
        if (0 < (int)uVar13) {
          pcVar8 = (char *)(uVar5 - 1);
          uVar11 = 0;
          do {
            pcVar8 = pcVar8 + 1;
            uVar12 = uVar11 & 3;
            uVar11 = uVar11 + 1;
            if (*pcVar8 != '\0') {
              local_88[uVar12] = 1;
            }
          } while ((char *)(uVar5 + uVar13 + -1) != pcVar8);
          if ((local_88[0] != 0 || local_88[1] != 0) || local_88[2] != 0) goto LAB_001e3dbc;
        }
        local_88[3] = 1;
      }
      else {
LAB_001e3dbc:
        local_88[2] = 1;
        local_88[3] = 1;
        local_88[0] = 1;
        local_88[1] = 1;
      }
      local_88[3] = 1;
      if ((int)uVar13 < 1) {
        iVar3 = 0;
      }
      else {
        uVar11 = 0;
        iVar3 = 0;
        do {
          if (local_88[uVar11 & 3] != 0) {
            if (*(byte *)(uVar5 + uVar11) - 0x20 < 0x5f) {
              iVar3 = iVar3 + 1;
            }
            else {
              iVar3 = iVar3 + 4;
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar13 != uVar11);
      }
      iVar3 = __n + 2 + iVar3 + iVar14;
      if (0x100000 < iVar3) {
        iVar14 = 0xac;
        goto LAB_001e3f86;
      }
      if (local_9c == (BUF_MEM *)0x0) {
        if (local_98 <= iVar3) goto LAB_001e3ebc;
        pcVar8 = buf;
      }
      else {
        iVar6 = BUF_MEM_grow(local_9c,iVar3 + 1);
        if (iVar6 == 0) goto LAB_001e3fba;
        pcVar8 = local_9c->data;
      }
      pcVar8[iVar14] = '/';
      pvVar7 = memcpy(pcVar8 + iVar14 + 1,__s,__n);
      *(undefined1 *)((int)pvVar7 + __n) = 0x3d;
      pbVar9 = (byte *)((int)pvVar7 + __n + 1);
      iVar14 = *(int *)(puVar4[1] + 8);
      if (0 < (int)uVar13) {
        uVar5 = 0;
        do {
          if (local_88[uVar5 & 3] != 0) {
            bVar1 = *(byte *)(iVar14 + uVar5);
            uVar11 = (uint)bVar1;
            if (uVar11 - 0x20 < 0x5f) {
              *pbVar9 = bVar1;
              pbVar9 = pbVar9 + 1;
            }
            else {
              bVar1 = "0123456789ABCDEF"[uVar11 & 0xf];
              bVar2 = "0123456789ABCDEF"[(int)uVar11 >> 4];
              *pbVar9 = 0x5c;
              pbVar9[3] = bVar1;
              pbVar9[2] = bVar2;
              pbVar9[1] = 0x78;
              pbVar9 = pbVar9 + 4;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar13 != uVar5);
      }
      iVar15 = iVar15 + 1;
      *pbVar9 = 0;
      iVar6 = sk_num(&a->entries->stack);
      iVar14 = iVar3;
    } while (iVar15 < iVar6);
  }
  if (local_9c != (BUF_MEM *)0x0) {
    buf = local_9c->data;
    CRYPTO_free(local_9c);
  }
LAB_001e3ebc:
  if (iVar15 == 0) {
    *buf = '\0';
    return buf;
  }
  return buf;
}
