// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、OBJ_txt2obj、ERR_put_error、ERR_add_error_data、X509V3_get_value_int，使用字符串 "language"，并访问全局量 LAB_001f0368，根据条件分支处理。
// 名称：FUN_001f0044
// 地址：0x1f0044
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001f0044(CONF_VALUE *param_1,int *param_2,ASN1_INTEGER **param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  ASN1_OBJECT *pAVar4;
  uchar *ptr;
  BIO *b;
  size_t __n;
  ASN1_OCTET_STRING *pAVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  size_t local_828 [513];

  pcVar7 = param_1->name;
  iVar2 = strcmp(pcVar7,"language");
  if (iVar2 == 0) {
    if (*param_2 == 0) {
      pAVar4 = OBJ_txt2obj(param_1->value,0);
      *param_2 = (int)pAVar4;
      if (pAVar4 != (ASN1_OBJECT *)0x0) {
        return 1;
      }
      ERR_put_error(0x22,0x96,0x6e,"v3_pci.c",0x5b);
      ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                         param_1->value);
    }
    else {
      ERR_put_error(0x22,0x96,0x9b,"v3_pci.c",0x55);
      ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                         param_1->value);
    }
  }
  else {
    iVar2 = strcmp(pcVar7,"pathlen");
    if (iVar2 == 0) {
      if (*param_3 != (ASN1_INTEGER *)0x0) {
        ERR_put_error(0x22,0x96,0x9d,"v3_pci.c",0x62);
        ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                           param_1->value);
        return 0;
      }
      iVar2 = X509V3_get_value_int(param_1,param_3);
      if (iVar2 != 0) {
        return 1;
      }
      ERR_put_error(0x22,0x96,0x9c,"v3_pci.c",0x68);
      ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                         param_1->value);
    }
    else {
      iVar2 = strcmp(pcVar7,"policy");
      if (iVar2 != 0) {
        return 1;
      }
      bVar1 = false;
      if (*param_4 == 0) {
        pAVar5 = ASN1_OCTET_STRING_new();
        *param_4 = (int)pAVar5;
        if (pAVar5 == (ASN1_OCTET_STRING *)0x0) {
          ERR_put_error(0x22,0x96,0x41,"v3_pci.c",0x72);
          ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                             param_1->value);
          return 0;
        }
        bVar1 = true;
      }
      pcVar7 = param_1->value;
      iVar2 = strncmp(pcVar7,"hex:",4);
      if (iVar2 == 0) {
        ptr = string_to_hex(pcVar7 + 4,(long *)local_828);
        if (ptr == (uchar *)0x0) {
          ERR_put_error(0x22,0x96,0x71,"v3_pci.c",0x7e);
          ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                             param_1->value);
        }
        else {
          pvVar3 = CRYPTO_realloc((void *)((int *)*param_4)[2],local_828[0] + *(int *)*param_4 + 1,
                                  "v3_pci.c",0x84);
          if (pvVar3 != (void *)0x0) {
            piVar6 = (int *)*param_4;
            piVar6[2] = (int)pvVar3;
            memcpy((void *)(*piVar6 + (int)pvVar3),ptr,local_828[0]);
            param_4 = (int *)*param_4;
            iVar2 = *param_4;
            *param_4 = iVar2 + local_828[0];
            *(undefined1 *)(param_4[2] + iVar2 + local_828[0]) = 0;
            CRYPTO_free(ptr);
            return 1;
          }
          CRYPTO_free(ptr);
          puVar8 = (undefined4 *)*param_4;
          puVar8[2] = 0;
          *puVar8 = 0;
          ERR_put_error(0x22,0x96,0x41,"v3_pci.c",0x93);
          ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                             param_1->value);
        }
      }
      else {
        iVar2 = strncmp(pcVar7,"file:",5);
        if (iVar2 == 0) {
          b = BIO_new_file(pcVar7 + 5,"r");
          if (b == (BIO *)0x0) {
            ERR_put_error(0x22,0x96,0x20,"v3_pci.c",0x9d);
            ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                               param_1->value);
          }
          else {
            pvVar3 = (void *)0x0;
            do {
              while( true ) {
                __n = BIO_read(b,local_828,0x800);
                if ((int)__n < 1) break;
                pvVar3 = CRYPTO_realloc((void *)((int *)*param_4)[2],*(int *)*param_4 + __n + 1,
                                        "v3_pci.c",0xa7);
                if (pvVar3 == (void *)0x0) {
                  BIO_free_all(b);
                  goto LAB_001f0368;
                }
                piVar6 = (int *)*param_4;
                piVar6[2] = (int)pvVar3;
                memcpy((void *)(*piVar6 + (int)pvVar3),local_828,__n);
                piVar6 = (int *)*param_4;
                iVar2 = *piVar6;
                *piVar6 = iVar2 + __n;
                *(undefined1 *)(piVar6[2] + iVar2 + __n) = 0;
              }
              if (__n != 0) {
                BIO_free_all(b);
                ERR_put_error(0x22,0x96,0x20,"v3_pci.c",0xb4);
                ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                                   param_1->value);
                goto LAB_001f0266;
              }
              iVar2 = BIO_test_flags(b,8);
            } while (iVar2 != 0);
            BIO_free_all(b);
            if (pvVar3 != (void *)0x0) {
              return 1;
            }
LAB_001f0368:
            ERR_put_error(0x22,0x96,0x41,"v3_pci.c",0xd4);
            ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                               param_1->value);
          }
        }
        else {
          iVar2 = strncmp(pcVar7,"text:",5);
          if (iVar2 == 0) {
            local_828[0] = strlen(pcVar7 + 5);
            pvVar3 = CRYPTO_realloc((void *)((int *)*param_4)[2],local_828[0] + *(int *)*param_4 + 1
                                    ,"v3_pci.c",0xbb);
            if (pvVar3 != (void *)0x0) {
              piVar6 = (int *)*param_4;
              pcVar7 = param_1->value;
              piVar6[2] = (int)pvVar3;
              memcpy((void *)((int)pvVar3 + *piVar6),pcVar7 + 5,local_828[0]);
              param_4 = (int *)*param_4;
              iVar2 = *param_4;
              *param_4 = iVar2 + local_828[0];
              *(undefined1 *)(param_4[2] + iVar2 + local_828[0]) = 0;
              return 1;
            }
            puVar8 = (undefined4 *)*param_4;
            puVar8[2] = 0;
            *puVar8 = 0;
            ERR_put_error(0x22,0x96,0x41,"v3_pci.c",0xc9);
            ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                               param_1->value);
          }
          else {
            ERR_put_error(0x22,0x96,0x98,"v3_pci.c",0xcf);
            ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                               param_1->value);
          }
        }
      }
LAB_001f0266:
      if (bVar1) {
        ASN1_OCTET_STRING_free((ASN1_OCTET_STRING *)*param_4);
        *param_4 = 0;
      }
    }
  }
  return 0;
}
