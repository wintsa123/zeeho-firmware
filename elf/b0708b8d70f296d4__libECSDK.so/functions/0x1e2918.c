// 功能：实现 PEM_read_bio：查询、读取或获取所需数据；调用 BUF_MEM_new、BUF_MEM_free、ERR_put_error、BIO_gets、strncmp，使用字符串 "pem_lib.c"，并访问全局量 LAB_001e2ac2，根据条件分支处理。
// 名称：PEM_read_bio
// 地址：0x1e2918
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int PEM_read_bio(BIO *bp,char **name,char **header,uchar **data,long *len)

{
  BUF_MEM *a;
  BUF_MEM *pBVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  byte *pbVar5;
  BUF_MEM *ptr;
  int iVar6;
  char *__s;
  bool bVar7;
  BUF_MEM *local_1ac;
  int local_190;
  int local_18c;
  EVP_ENCODE_CTX EStack_188;
  char local_128 [9];
  char acStack_11f [245];
  undefined1 local_2a;

  local_18c = 0;
  a = BUF_MEM_new();
  pBVar1 = BUF_MEM_new();
  local_1ac = BUF_MEM_new();
  local_2a = local_1ac == (BUF_MEM *)0x0 || (a == (BUF_MEM *)0x0 || pBVar1 == (BUF_MEM *)0x0);
  if (local_1ac == (BUF_MEM *)0x0 || (a == (BUF_MEM *)0x0 || pBVar1 == (BUF_MEM *)0x0)) {
    BUF_MEM_free(a);
    BUF_MEM_free(pBVar1);
    BUF_MEM_free(local_1ac);
    ERR_put_error(9,0x6d,0x41,"pem_lib.c",0x2b0);
    return 0;
  }
  do {
    do {
      iVar2 = BIO_gets(bp,local_128,0xfe);
      if (iVar2 < 1) {
        ERR_put_error(9,0x6d,0x6c,"pem_lib.c",0x2b9);
        goto LAB_001e2ac2;
      }
      pbVar5 = (byte *)(local_128 + iVar2 + 1);
      do {
        pbVar5 = pbVar5 + -1;
        if (0x20 < *pbVar5) break;
        bVar7 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar7);
      local_128[iVar2 + 2] = '\0';
      local_128[iVar2 + 1] = '\n';
      iVar2 = strncmp(local_128,"-----BEGIN ",0xb);
    } while (iVar2 != 0);
    sVar3 = strlen(acStack_11f + 2);
    iVar2 = strncmp(local_128 + sVar3 + 5,"-----\n",6);
  } while (iVar2 != 0);
  iVar2 = BUF_MEM_grow(a,sVar3 + 9);
  if (iVar2 == 0) {
    iVar2 = 0x2c8;
  }
  else {
    memcpy(a->data,acStack_11f + 2,sVar3 - 6);
    a->data[sVar3 - 6] = '\0';
    iVar2 = BUF_MEM_grow(pBVar1,0x100);
    if (iVar2 == 0) {
      iVar2 = 0x2d2;
    }
    else {
      *pBVar1->data = '\0';
      iVar2 = 0;
      while (iVar4 = BIO_gets(bp,local_128,0xfe), 0 < iVar4) {
        pbVar5 = (byte *)(local_128 + iVar4 + 1);
        do {
          pbVar5 = pbVar5 + -1;
          if (0x20 < *pbVar5) break;
          bVar7 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar7);
        sVar3 = iVar4 + 2;
        local_128[iVar4 + 1] = '\n';
        local_128[sVar3] = '\0';
        if (local_128[0] == '\n') break;
        iVar6 = iVar2 + sVar3;
        iVar4 = BUF_MEM_grow(pBVar1,iVar6 + 9);
        if (iVar4 == 0) {
          iVar2 = 0x2e3;
          goto LAB_001e2ab6;
        }
        iVar4 = strncmp(local_128,"-----END ",9);
        if (iVar4 == 0) {
          local_18c = 0;
          iVar4 = BUF_MEM_grow(local_1ac,0x400);
          if (iVar4 == 0) goto LAB_001e2b08;
          *local_1ac->data = '\0';
          ptr = local_1ac;
          local_1ac = pBVar1;
          local_18c = iVar2;
          goto LAB_001e2b3c;
        }
        memcpy(pBVar1->data + iVar2,local_128,sVar3);
        pBVar1->data[iVar6] = '\0';
        iVar2 = iVar6;
      }
      local_18c = 0;
      iVar2 = BUF_MEM_grow(local_1ac,0x400);
      if (iVar2 != 0) {
        *local_1ac->data = '\0';
        do {
          iVar2 = BIO_gets(bp,local_128,0xfe);
          ptr = pBVar1;
          if (iVar2 < 1) goto LAB_001e2b3c;
          pbVar5 = (byte *)(local_128 + iVar2 + 1);
          do {
            pbVar5 = pbVar5 + -1;
            if (0x20 < *pbVar5) break;
            bVar7 = iVar2 != 0;
            iVar2 = iVar2 + -1;
          } while (bVar7);
          sVar3 = iVar2 + 2;
          local_128[iVar2 + 1] = '\n';
          local_128[sVar3] = '\0';
          iVar2 = strncmp(local_128,"-----END ",9);
          if (0x41 < (int)sVar3 || iVar2 == 0) goto LAB_001e2b3c;
          iVar2 = BUF_MEM_grow_clean(local_1ac,local_18c + sVar3 + 9);
          if (iVar2 == 0) {
            iVar2 = 0x307;
            goto LAB_001e2ab6;
          }
          memcpy(local_1ac->data + local_18c,local_128,sVar3);
          local_1ac->data[local_18c + sVar3] = '\0';
          local_18c = local_18c + sVar3;
        } while (sVar3 == 0x41);
        local_128[0] = '\0';
        iVar2 = BIO_gets(bp,local_128,0xfe);
        if (0 < iVar2) {
          pbVar5 = (byte *)(local_128 + iVar2 + 1);
          do {
            pbVar5 = pbVar5 + -1;
            if (0x20 < *pbVar5) break;
            bVar7 = iVar2 != 0;
            iVar2 = iVar2 + -1;
          } while (bVar7);
          local_128[iVar2 + 1] = '\n';
          local_128[iVar2 + 2] = '\0';
        }
LAB_001e2b3c:
        __s = a->data;
        sVar3 = strlen(__s);
        iVar2 = strncmp(local_128,"-----END ",9);
        pBVar1 = ptr;
        if (((iVar2 == 0) && (iVar2 = strncmp(__s,acStack_11f,sVar3), iVar2 == 0)) &&
           (iVar2 = strncmp(local_128 + sVar3 + 9,"-----\n",6), iVar2 == 0)) {
          EVP_DecodeInit(&EStack_188);
          iVar2 = EVP_DecodeUpdate(&EStack_188,(uchar *)local_1ac->data,&local_18c,
                                   (uchar *)local_1ac->data,local_18c);
          if (iVar2 < 0) {
            iVar2 = 0x32e;
          }
          else {
            iVar2 = EVP_DecodeFinal(&EStack_188,(uchar *)(local_1ac->data + local_18c),&local_190);
            if (-1 < iVar2) {
              local_18c = local_18c + local_190;
              if (local_18c != 0) {
                *name = a->data;
                *header = ptr->data;
                *data = (uchar *)local_1ac->data;
                *len = local_18c;
                CRYPTO_free(a);
                CRYPTO_free(ptr);
                CRYPTO_free(local_1ac);
                return 1;
              }
              goto LAB_001e2ac2;
            }
            iVar2 = 0x333;
          }
          ERR_put_error(9,0x6d,100,"pem_lib.c",iVar2);
        }
        else {
          ERR_put_error(9,0x6d,0x66,"pem_lib.c",0x325);
        }
        goto LAB_001e2ac2;
      }
LAB_001e2b08:
      iVar2 = 0x2f1;
    }
  }
LAB_001e2ab6:
  ERR_put_error(9,0x6d,0x41,"pem_lib.c",iVar2);
LAB_001e2ac2:
  BUF_MEM_free(a);
  BUF_MEM_free(pBVar1);
  BUF_MEM_free(local_1ac);
  return 0;
}
