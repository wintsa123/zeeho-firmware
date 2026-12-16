// 功能：实现 TXT_DB_read：查询、读取或获取所需数据；调用 BUF_MEM_new、BUF_MEM_free、BUF_MEM_grow、CRYPTO_malloc、OPENSSL_sk_new_null，使用字符串 "crypto/txt_db/txt_db.c"，并访问全局量 LAB_00154dc4，根据条件分支处理。
// 名称：TXT_DB_read
// 地址：0x154bb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

TXT_DB * TXT_DB_read(BIO *in,int num)

{
  bool bVar1;
  BUF_MEM *str;
  int iVar2;
  TXT_DB *ptr;
  stack_st_OPENSSL_PSTRING *psVar3;
  lhash_st_OPENSSL_STRING **pplVar4;
  lhash_st_OPENSSL_STRING **__s;
  size_t sVar5;
  int iVar6;
  undefined4 *ptr_00;
  lhash_st_OPENSSL_STRING **pplVar8;
  lhash_st_OPENSSL_STRING **pplVar7;
  char *pcVar9;
  char *pcVar10;
  char cVar11;
  size_t len;
  size_t __n;
  char *pcVar12;
  char *pcVar13;

  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    BUF_MEM_free((BUF_MEM *)0x0);
    return (TXT_DB *)0x0;
  }
  iVar2 = BUF_MEM_grow(str,0x200);
  if (iVar2 == 0) {
    BUF_MEM_free(str);
    return (TXT_DB *)0x0;
  }
  ptr = CRYPTO_malloc(0x20,"crypto/txt_db/txt_db.c",0x25);
  if (ptr == (TXT_DB *)0x0) {
LAB_00154dc4:
    BUF_MEM_free(str);
    return ptr;
  }
  ptr->num_fields = num;
  ptr->index = (lhash_st_OPENSSL_STRING **)0x0;
  ptr->qual = (_func_4786 **)0x0;
  psVar3 = (stack_st_OPENSSL_PSTRING *)OPENSSL_sk_new_null();
  ptr->data = psVar3;
  if (psVar3 != (stack_st_OPENSSL_PSTRING *)0x0) {
    __n = num * 4;
    pplVar4 = CRYPTO_malloc(__n,"crypto/txt_db/txt_db.c",0x2c);
    ptr->index = pplVar4;
    if (pplVar4 != (lhash_st_OPENSSL_STRING **)0x0) {
      pplVar4 = CRYPTO_malloc(__n,"crypto/txt_db/txt_db.c",0x2e);
      ptr->qual = (_func_4786 **)pplVar4;
      if (pplVar4 != (lhash_st_OPENSSL_STRING **)0x0) {
        if (0 < num) {
          __s = ptr->index;
          if (pplVar4 < __s + num && __s < pplVar4 + num) {
            pplVar4 = pplVar4 + -1;
            pplVar7 = __s;
            do {
              pplVar8 = pplVar7 + 1;
              *pplVar7 = (lhash_st_OPENSSL_STRING *)0x0;
              pplVar4 = pplVar4 + 1;
              *pplVar4 = (lhash_st_OPENSSL_STRING *)0x0;
              pplVar7 = pplVar8;
            } while (pplVar8 != __s + num);
          }
          else {
            memset(__s,0,__n);
            memset(pplVar4,0,__n);
          }
        }
        iVar2 = 0;
        len = 0x200;
        str->data[0x1ff] = '\0';
        pcVar12 = str->data;
LAB_00154c8c:
        pcVar12[iVar2] = '\0';
        BIO_gets(in,str->data + iVar2,len - iVar2);
        pcVar12 = str->data;
        if (pcVar12[iVar2] != '\0') {
          if ((iVar2 != 0) || (*pcVar12 != '#')) {
            sVar5 = strlen(pcVar12 + iVar2);
            iVar2 = iVar2 + sVar5;
            if (pcVar12[iVar2 + -1] != '\n') {
              if (iVar2 != 0) {
                len = len + 0x200;
                iVar6 = BUF_MEM_grow_clean(str,len);
                if (iVar6 == 0) goto LAB_00154cf6;
                pcVar12 = str->data;
              }
              goto LAB_00154c8c;
            }
            pcVar12[iVar2 + -1] = '\0';
            ptr_00 = CRYPTO_malloc(__n + 4 + iVar2,"crypto/txt_db/txt_db.c",0x4b);
            if (ptr_00 == (undefined4 *)0x0) goto LAB_00154cf6;
            pcVar13 = (char *)(ptr_00 + num + 1);
            *ptr_00 = pcVar13;
            pcVar12 = str->data;
            cVar11 = *pcVar12;
            if (cVar11 == '\0') {
              iVar2 = 1;
            }
            else {
              iVar2 = 1;
              bVar1 = false;
              pcVar10 = pcVar13;
              do {
                pcVar12 = pcVar12 + 1;
                if (cVar11 == '\t') {
                  if (bVar1) {
                    pcVar9 = pcVar10 + -1;
                    pcVar13 = pcVar10;
                    goto LAB_00154d9a;
                  }
                  pcVar13 = pcVar10 + 1;
                  *pcVar10 = '\0';
                  if (num <= iVar2) break;
                  ptr_00[iVar2] = pcVar13;
                  iVar2 = iVar2 + 1;
                }
                else {
                  pcVar9 = pcVar10;
                  pcVar13 = pcVar10 + 1;
LAB_00154d9a:
                  *pcVar9 = cVar11;
                  bVar1 = cVar11 == '\\';
                }
                cVar11 = *pcVar12;
                pcVar10 = pcVar13;
              } while (cVar11 != '\0');
            }
            *pcVar13 = '\0';
            if ((num != iVar2) || (*pcVar12 != '\0')) {
              CRYPTO_free(ptr_00);
              ptr->error = 6;
              goto LAB_00154cf6;
            }
            psVar3 = ptr->data;
            ptr_00[num] = pcVar13 + 1;
            iVar2 = OPENSSL_sk_push(psVar3,ptr_00);
            if (iVar2 == 0) {
              CRYPTO_free(ptr_00);
              goto LAB_00154cf6;
            }
            pcVar12 = str->data;
          }
          iVar2 = 0;
          goto LAB_00154c8c;
        }
        goto LAB_00154dc4;
      }
    }
  }
LAB_00154cf6:
  BUF_MEM_free(str);
  OPENSSL_sk_free(ptr->data);
  CRYPTO_free(ptr->index);
  CRYPTO_free(ptr->qual);
  CRYPTO_free(ptr);
  return (TXT_DB *)0x0;
}
