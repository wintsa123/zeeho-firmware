// 功能：实现 CONF_modules_load：查询、读取或获取所需数据；调用 NCONF_get_string、ERR_clear_error、NCONF_get_section、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "openssl_conf"，并访问全局量 LAB_000a26ec，根据条件分支处理。
// 名称：CONF_modules_load
// 地址：0xa26cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CONF_modules_load(CONF *cnf,char *appname,ulong flags)

{
  bool bVar1;
  char *pcVar2;
  stack_st_CONF_VALUE *psVar3;
  int iVar4;
  int iVar5;
  DSO *dso;
  DSO_FUNC_TYPE pDVar6;
  DSO_FUNC_TYPE pDVar7;
  undefined4 *ptr;
  char *pcVar8;
  undefined4 *ptr_00;
  void *ptr_01;
  code *pcVar9;
  char *__s;
  char *group;
  size_t __n;
  int iVar10;
  int local_4c;
  char acStack_38 [20];

  if (cnf == (CONF *)0x0) {
    return 1;
  }
  if (appname != (char *)0x0) {
    pcVar2 = NCONF_get_string(cnf,(char *)0x0,appname);
    if (pcVar2 != (char *)0x0) goto LAB_000a26ec;
    if (-1 < (int)(flags << 0x1a)) goto LAB_000a27b6;
  }
  pcVar2 = NCONF_get_string(cnf,(char *)0x0,"openssl_conf");
  if (pcVar2 == (char *)0x0) {
LAB_000a27b6:
    ERR_clear_error();
    return 1;
  }
LAB_000a26ec:
  psVar3 = NCONF_get_section(cnf,pcVar2);
  if (psVar3 == (stack_st_CONF_VALUE *)0x0) {
    return 0;
  }
  iVar10 = 0;
  iVar4 = OPENSSL_sk_num(psVar3);
  if (0 < iVar4) {
    do {
      iVar4 = OPENSSL_sk_value(psVar3,iVar10);
      __s = *(char **)(iVar4 + 4);
      group = *(char **)(iVar4 + 8);
      pcVar2 = strrchr(__s,0x2e);
      __n = (int)pcVar2 - (int)__s;
      if (pcVar2 == (char *)0x0) {
        __n = strlen(__s);
      }
      iVar4 = 0;
      do {
        iVar5 = OPENSSL_sk_num(DAT_001dc974);
        if (iVar5 <= iVar4) {
          if ((flags & 8) == 0) {
            pcVar2 = NCONF_get_string(cnf,group,"path");
            if (pcVar2 == (char *)0x0) {
              ERR_clear_error();
              pcVar2 = __s;
            }
            dso = DSO_load((DSO *)0x0,pcVar2,(DSO_METHOD *)0x0,0);
            if (dso == (DSO *)0x0) {
              local_4c = 0x6e;
            }
            else {
              pDVar6 = DSO_bind_func(dso,"OPENSSL_init");
              if (pDVar6 == (DSO_FUNC_TYPE)0x0) {
                local_4c = 0x70;
              }
              else {
                pDVar7 = DSO_bind_func(dso,"OPENSSL_finish");
                if ((DAT_001dc974 == 0) && (DAT_001dc974 = OPENSSL_sk_new_null(), DAT_001dc974 == 0)
                   ) {
                  local_4c = 0;
                }
                else {
                  ptr = (undefined4 *)CRYPTO_zalloc(0x18,"crypto/conf/conf_mod.c",0xeb);
                  if (ptr == (undefined4 *)0x0) {
                    ERR_put_error(0xe,0x7a,0x41,"crypto/conf/conf_mod.c",0xec);
                    local_4c = 0;
                  }
                  else {
                    *ptr = dso;
                    pcVar8 = CRYPTO_strdup(__s,"crypto/conf/conf_mod.c",0xf1);
                    ptr[1] = pcVar8;
                    ptr[2] = pDVar6;
                    ptr[3] = pDVar7;
                    if (pcVar8 == (char *)0x0) {
                      CRYPTO_free(ptr);
                      local_4c = 0;
                    }
                    else {
                      iVar4 = OPENSSL_sk_push(DAT_001dc974,ptr);
                      if (iVar4 != 0) break;
                      CRYPTO_free((void *)ptr[1]);
                      CRYPTO_free(ptr);
                      local_4c = 0;
                    }
                  }
                }
              }
            }
            DSO_free(dso);
            ERR_put_error(0xe,0x75,local_4c,"crypto/conf/conf_mod.c",0xdd);
            ERR_add_error_data(4,"module=",__s,", path=",pcVar2);
          }
          if ((flags & 4) == 0) {
            ERR_put_error(0xe,0x76,0x71,"crypto/conf/conf_mod.c",0xa2);
            ERR_add_error_data(2,"module=",__s);
          }
          goto joined_r0x000a2786;
        }
        ptr = (undefined4 *)OPENSSL_sk_value(DAT_001dc974,iVar4);
        iVar5 = strncmp((char *)ptr[1],__s,__n);
        iVar4 = iVar4 + 1;
      } while (iVar5 != 0);
      ptr_00 = CRYPTO_malloc(0x14,"crypto/conf/conf_mod.c",0x127);
      if (ptr_00 == (undefined4 *)0x0) {
LAB_000a291c:
        if ((flags & 4) == 0) {
          ERR_put_error(0xe,0x76,0x6d,"crypto/conf/conf_mod.c",0xae);
          BIO_snprintf(acStack_38,0xd,"%-8d",-1);
          ERR_add_error_data(6,"module=",__s,", value=",group,", retcode=",acStack_38);
        }
joined_r0x000a2786:
        if ((flags & 1) == 0) {
          return -1;
        }
      }
      else {
        *ptr_00 = ptr;
        pcVar2 = CRYPTO_strdup(__s,"crypto/conf/conf_mod.c",300);
        ptr_00[1] = pcVar2;
        pcVar2 = CRYPTO_strdup(group,"crypto/conf/conf_mod.c",0x12d);
        ptr_00[4] = 0;
        ptr_01 = (void *)ptr_00[1];
        ptr_00[2] = pcVar2;
        if (ptr_01 == (void *)0x0 || pcVar2 == (char *)0x0) {
LAB_000a28f6:
          CRYPTO_free(ptr_01);
          CRYPTO_free((void *)ptr_00[2]);
          CRYPTO_free(ptr_00);
          goto LAB_000a291c;
        }
        bVar1 = false;
        if ((code *)ptr[2] != (code *)0x0) {
          iVar4 = (*(code *)ptr[2])(ptr_00,cnf);
          if (0 < iVar4) {
            bVar1 = true;
            goto LAB_000a28bc;
          }
          pcVar9 = (code *)ptr[3];
          if (pcVar9 != (code *)0x0) goto LAB_000a28f0;
LAB_000a28f4:
          ptr_01 = (void *)ptr_00[1];
          goto LAB_000a28f6;
        }
LAB_000a28bc:
        if ((DAT_001dc978 == 0) && (DAT_001dc978 = OPENSSL_sk_new_null(), DAT_001dc978 == 0)) {
          iVar4 = 0x13f;
LAB_000a28d8:
          ERR_put_error(0xe,0x73,0x41,"crypto/conf/conf_mod.c",iVar4);
          pcVar9 = (code *)ptr[3];
          if (pcVar9 == (code *)0x0) {
            bVar1 = false;
          }
          if (bVar1) {
LAB_000a28f0:
            (*pcVar9)(ptr_00);
          }
          goto LAB_000a28f4;
        }
        iVar4 = OPENSSL_sk_push(DAT_001dc978,ptr_00);
        if (iVar4 == 0) {
          iVar4 = 0x145;
          goto LAB_000a28d8;
        }
        ptr[4] = ptr[4] + 1;
      }
      iVar10 = iVar10 + 1;
      iVar4 = OPENSSL_sk_num(psVar3);
    } while (iVar10 < iVar4);
  }
  return 1;
}
