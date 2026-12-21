int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = entry();
  return iVar1;
}

int ENGINE_set_id(ENGINE *e,char *id)

{
  int iVar1;

  iVar1 = ENGINE_set_id(e,id);
  return iVar1;
}

void CRYPTO_set_locking_callback(func *func)

{
  CRYPTO_set_locking_callback(func);
  return;
}

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  int iVar1;

  iVar1 = ENGINE_set_init_function(e,init_f);
  return iVar1;
}

void * ENGINE_get_static_state(void)

{
  void *pvVar1;

  pvVar1 = ENGINE_get_static_state();
  return pvVar1;
}

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
  CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function);
  return;
}

int RSA_size(RSA *rsa)

{
  int iVar1;

  iVar1 = RSA_size(rsa);
  return iVar1;
}

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}

void OPENSSL_cleanse(void *ptr,size_t len)

{
  OPENSSL_cleanse(ptr,len);
  return;
}

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  CRYPTO_set_dynlock_create_callback(dyn_create_function);
  return;
}

void * CRYPTO_malloc(int num,char *file,int line)

{
  void *pvVar1;

  pvVar1 = CRYPTO_malloc(num,file,line);
  return pvVar1;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;

  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}

int ENGINE_set_load_privkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpriv_f)

{
  int iVar1;

  iVar1 = ENGINE_set_load_privkey_function(e,loadpriv_f);
  return iVar1;
}

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  int iVar1;

  iVar1 = ENGINE_set_finish_function(e,finish_f);
  return iVar1;
}

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
  int iVar1;

  iVar1 = ENGINE_set_RAND(e,rand_meth);
  return iVar1;
}

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  int iVar1;

  iVar1 = ENGINE_set_cmd_defns(e,defns);
  return iVar1;
}

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_bin2bn(s,len,ret);
  return pBVar1;
}

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  DSO *pDVar1;

  pDVar1 = DSO_load(dso,filename,meth,flags);
  return pDVar1;
}

char * BUF_strdup(char *str)

{
  char *pcVar1;

  pcVar1 = BUF_strdup(str);
  return pcVar1;
}

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}

int ERR_get_next_error_library(void)

{
  int iVar1;

  iVar1 = ERR_get_next_error_library();
  return iVar1;
}

int RSA_get_ex_new_index
              (long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,undefined1 *free_func)

{
  int iVar1;

  iVar1 = RSA_get_ex_new_index(argl,argp,new_func,dup_func,free_func);
  return iVar1;
}

int ENGINE_set_load_pubkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpub_f)

{
  int iVar1;

  iVar1 = ENGINE_set_load_pubkey_function(e,loadpub_f);
  return iVar1;
}

void CRYPTO_set_add_lock_callback(func *func)

{
  CRYPTO_set_add_lock_callback(func);
  return;
}

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;

  iVar1 = CRYPTO_set_mem_functions(m,r,f);
  return iVar1;
}

int ENGINE_set_name(ENGINE *e,char *name)

{
  int iVar1;

  iVar1 = ENGINE_set_name(e,name);
  return iVar1;
}

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
  int iVar1;

  iVar1 = ENGINE_set_ctrl_function(e,ctrl_f);
  return iVar1;
}

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  int iVar1;

  iVar1 = ENGINE_set_destroy_function(e,destroy_f);
  return iVar1;
}

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_load_strings(lib,str);
  return;
}

int i2d_X509_SIG(X509_SIG *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_X509_SIG(a,out);
  return iVar1;
}

ASN1_OBJECT * OBJ_nid2obj(int n)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = OBJ_nid2obj(n);
  return pAVar1;
}

EVP_PKEY * EVP_PKEY_new(void)

{
  EVP_PKEY *pEVar1;

  pEVar1 = EVP_PKEY_new();
  return pEVar1;
}

void * RSA_get_ex_data(RSA *r,int idx)

{
  void *pvVar1;

  pvVar1 = RSA_get_ex_data(r,idx);
  return pvVar1;
}

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data_implementation(i);
  return iVar1;
}

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
  DSO_FUNC_TYPE pDVar1;

  pDVar1 = DSO_bind_func(dso,symname);
  return pDVar1;
}

int EVP_PKEY_assign(EVP_PKEY *pkey,int type,void *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_assign(pkey,type,key);
  return iVar1;
}

int DSO_free(DSO *dso)

{
  int iVar1;

  iVar1 = DSO_free(dso);
  return iVar1;
}

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_unload_strings(lib,str);
  return;
}

RSA * RSA_new_method(ENGINE *engine)

{
  RSA *pRVar1;

  pRVar1 = RSA_new_method(engine);
  return pRVar1;
}

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  int iVar1;

  iVar1 = ENGINE_set_RSA(e,rsa_meth);
  return iVar1;
}

int RSA_set_ex_data(RSA *r,int idx,void *arg)

{
  int iVar1;

  iVar1 = RSA_set_ex_data(r,idx,arg);
  return iVar1;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_00011100(void)

{
  return;
}

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001b2c4);
    FUN_00011100();
    __bss_start__ = 1;
    return;
  }
  return;
}

void _INIT_0(void)

{
  if (DAT_0001b0bc != 0) {
    _Jv_RegisterClasses();
  }
  return;
}

undefined4 FUN_00011398(void)

{
  if (DAT_0001b2c8 == 0) {
    ERR_unload_strings(DAT_0001b3c0,(ERR_STRING_DATA *)&DAT_0001b2d0);
    ERR_unload_strings(DAT_0001b3c0,(ERR_STRING_DATA *)&DAT_0001b310);
    DAT_0001b2c8 = 1;
  }
  if (DAT_0001b3c4 != (void *)0x0) {
    CRYPTO_free(DAT_0001b3c4);
  }
  DAT_0001b3c4 = (void *)0x0;
  return 1;
}

bool FUN_0001161c(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 200) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,100,0x66,"e_4758cca.c",0x184);
    return false;
  }
  if (param_4 == (char *)0x0) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,100,0x43,"e_4758cca.c",0x178);
  }
  else {
    if (DAT_0001b3d0 == 0) {
      if (DAT_0001b3c4 != (void *)0x0) {
        CRYPTO_free(DAT_0001b3c4);
      }
      DAT_0001b3c4 = (char *)0x0;
      DAT_0001b3c4 = BUF_strdup(param_4);
      return DAT_0001b3c4 != (char *)0x0;
    }
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,100,100,"e_4758cca.c",0x17c);
  }
  return false;
}

undefined4 FUN_00011870(void)

{
  char *filename;

  if (DAT_0001b3d0 == (DSO *)0x0) {
    filename = DAT_0001b3c4;
    if (DAT_0001b3c4 == (char *)0x0) {
      filename = "CSUNSAPI";
    }
    DAT_0001b3d0 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001b3d0 == (DSO *)0x0) {
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x66,0x67,"e_4758cca.c",0x122);
    }
    else {
      DAT_0001b3d4 = DSO_bind_func(DAT_0001b3d0,"CSNDKRR");
      if ((((DAT_0001b3d4 != (DSO_FUNC_TYPE)0x0) &&
           (DAT_0001b3bc = DSO_bind_func(DAT_0001b3d0,"CSNBRNG"), DAT_0001b3bc != (DSO_FUNC_TYPE)0x0
           )) && (DAT_0001b3d8 = DSO_bind_func(DAT_0001b3d0,"CSNDDSG"),
                 DAT_0001b3d8 != (DSO_FUNC_TYPE)0x0)) &&
         (((DAT_0001b3dc = DSO_bind_func(DAT_0001b3d0,"CSNDDSV"), DAT_0001b3dc != (DSO_FUNC_TYPE)0x0
           && (DAT_0001b3e0 = DSO_bind_func(DAT_0001b3d0,"CSNDPKX"),
              DAT_0001b3e0 != (DSO_FUNC_TYPE)0x0)) &&
          ((DAT_0001b3cc = DSO_bind_func(DAT_0001b3d0,"CSNDPKE"), DAT_0001b3cc != (DSO_FUNC_TYPE)0x0
           && (DAT_0001b3c8 = DSO_bind_func(DAT_0001b3d0,"CSNDPKD"),
              DAT_0001b3c8 != (DSO_FUNC_TYPE)0x0)))))) {
        DAT_0001b2cc = RSA_get_ex_new_index
                                 (0,"IBM 4758 CCA RSA key handle",(undefined1 *)0x0,
                                  (undefined1 *)0x0,&LAB_0001138c);
        return 1;
      }
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x66,0x67,"e_4758cca.c",0x135);
    }
  }
  else {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x66,100,"e_4758cca.c",0x11c);
  }
  if (DAT_0001b3d0 != (DSO *)0x0) {
    DSO_free(DAT_0001b3d0);
  }
  DAT_0001b3e0 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3dc = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3d8 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3d4 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3d0 = (DSO *)0x0;
  DAT_0001b3cc = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3c8 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b3bc = (DSO_FUNC_TYPE)0x0;
  return 0;
}

EVP_PKEY * FUN_00011b14(ENGINE *param_1,char *param_2)

{
  size_t __n;
  undefined4 *arg;
  RSA *r;
  BIGNUM *pBVar1;
  EVP_PKEY *pkey;
  uint __n_00;
  uint __n_01;
  undefined4 local_48c;
  int local_488;
  undefined1 auStack_484 [4];
  undefined4 local_480;
  undefined4 local_47c;
  undefined1 auStack_478 [8];
  undefined1 auStack_470 [8];
  undefined1 auStack_468 [64];
  uchar auStack_428 [512];
  uchar auStack_228 [516];

  local_48c = 0x9c4;
  local_480 = 0;
  local_47c = 0;
  __n = strlen(param_2);
  if (0x40 < __n) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x68,0x6b,"e_4758cca.c",0x1fe);
    return (EVP_PKEY *)0x0;
  }
  memset(auStack_468,0x20,0x40);
  memcpy(auStack_468,param_2,__n);
  arg = CRYPTO_malloc(0x9c8,"e_4758cca.c",0x205);
  if (arg == (undefined4 *)0x0) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x68,0x41,"e_4758cca.c",0x207);
    return (EVP_PKEY *)0x0;
  }
  (*DAT_0001b3d4)(&local_488,auStack_484,&local_480,auStack_478,&local_47c,auStack_470,auStack_468,
                  &local_48c,arg + 1);
  if (local_488 == 0) {
    if ((((*(char *)(arg + 1) == '\x1e') && (*(char *)((int)arg + 5) == '\0')) &&
        (*(char *)(arg + 3) == '\x04')) && (*(char *)((int)arg + 0xd) == '\0')) {
      __n_00 = (uint)CONCAT11(*(undefined1 *)((int)arg + 0x12),*(undefined1 *)((int)arg + 0x13));
      __n_01 = (uint)CONCAT11(*(undefined1 *)((int)arg + 0x16),*(undefined1 *)((int)arg + 0x17));
      memcpy(auStack_228,arg + 6,__n_00);
      memcpy(auStack_428,(void *)((int)(arg + 6) + __n_00),__n_01);
      *arg = local_48c;
      r = RSA_new_method(param_1);
      if (r != (RSA *)0x0) {
        RSA_set_ex_data(r,DAT_0001b2cc,arg);
        pBVar1 = BN_bin2bn(auStack_228,__n_00,(BIGNUM *)0x0);
        r->e = pBVar1;
        pBVar1 = BN_bin2bn(auStack_428,__n_01,(BIGNUM *)0x0);
        r->flags = r->flags | 0x20;
        r->n = pBVar1;
        pkey = EVP_PKEY_new();
        EVP_PKEY_assign(pkey,6,r);
        return pkey;
      }
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x68,0x41,"e_4758cca.c",0x21f);
    }
    else {
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x68,0x69,"e_4758cca.c",0x218);
    }
  }
  else {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x68,0x41,"e_4758cca.c",0x210);
  }
  CRYPTO_free(arg);
  return (EVP_PKEY *)0x0;
}

EVP_PKEY * FUN_00011e6c(ENGINE *param_1,char *param_2)

{
  size_t __n;
  undefined4 *arg;
  RSA *r;
  BIGNUM *pBVar1;
  EVP_PKEY *pkey;
  uint __n_00;
  undefined4 local_c58;
  undefined4 local_c54;
  int local_c50;
  undefined1 auStack_c4c [4];
  undefined4 local_c48;
  undefined4 local_c44;
  undefined1 auStack_c40 [8];
  undefined1 auStack_c38 [8];
  undefined1 auStack_c30 [64];
  uchar auStack_bf0 [256];
  uchar auStack_af0 [256];
  char local_9f0;
  char local_9ef;
  char local_9e8;
  char local_9e7;
  undefined1 local_9e2;
  undefined1 local_9e1;
  undefined1 local_9de;
  undefined1 local_9dd;
  undefined1 auStack_9dc [2488];

  local_c58 = 0x9c4;
  local_c54 = 0x9c4;
  local_c48 = 0;
  local_c44 = 0;
  __n = strlen(param_2);
  if (0x40 < __n) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x67,0x6b,"e_4758cca.c",0x1a6);
    return (EVP_PKEY *)0x0;
  }
  memset(auStack_c30,0x20,0x40);
  memcpy(auStack_c30,param_2,__n);
  arg = CRYPTO_malloc(0x9c8,"e_4758cca.c",0x1ad);
  if (arg == (undefined4 *)0x0) {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x67,0x41,"e_4758cca.c",0x1af);
    return (EVP_PKEY *)0x0;
  }
  (*DAT_0001b3d4)(&local_c50,auStack_c4c,&local_c48,auStack_c40,&local_c44,auStack_c38,auStack_c30,
                  &local_c54,arg + 1);
  if (local_c50 == 0) {
    (*DAT_0001b3e0)(&local_c50,auStack_c4c,&local_c48,auStack_c40,&local_c44,auStack_c38,&local_c54,
                    arg + 1,&local_c58,&local_9f0);
    if (local_c50 == 0) {
      if ((((local_9f0 == '\x1e') && (local_9ef == '\0')) && (local_9e8 == '\x04')) &&
         (local_9e7 == '\0')) {
        __n_00 = (uint)CONCAT11(local_9e2,local_9e1);
        memcpy(auStack_af0,auStack_9dc,__n_00);
        memcpy(auStack_bf0,auStack_9dc + __n_00,(uint)CONCAT11(local_9de,local_9dd));
        *arg = local_c54;
        r = RSA_new_method(param_1);
        if (r != (RSA *)0x0) {
          RSA_set_ex_data(r,DAT_0001b2cc,arg);
          pBVar1 = BN_bin2bn(auStack_af0,__n_00,(BIGNUM *)0x0);
          r->e = pBVar1;
          pBVar1 = BN_bin2bn(auStack_bf0,(uint)CONCAT11(local_9de,local_9dd),(BIGNUM *)0x0);
          r->flags = r->flags | 0x20;
          r->n = pBVar1;
          pkey = EVP_PKEY_new();
          EVP_PKEY_assign(pkey,6,r);
          return pkey;
        }
        if (DAT_0001b3c0 == 0) {
          DAT_0001b3c0 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b3c0,0x67,0x41,"e_4758cca.c",0x1d3);
      }
      else {
        if (DAT_0001b3c0 == 0) {
          DAT_0001b3c0 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b3c0,0x67,0x68,"e_4758cca.c",0x1cc);
      }
    }
    else {
      if (DAT_0001b3c0 == 0) {
        DAT_0001b3c0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b3c0,0x67,0x68,"e_4758cca.c",0x1c4);
    }
  }
  else {
    if (DAT_0001b3c0 == 0) {
      DAT_0001b3c0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b3c0,0x67,0x68,"e_4758cca.c",0x1b9);
  }
  CRYPTO_free(arg);
  return (EVP_PKEY *)0x0;
}

undefined4 v_check(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x20000) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20000;
  }
  return uVar1;
}

undefined4 bind_engine(ENGINE *param_1,char *param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = ENGINE_get_static_state();
  if ((void *)*param_3 != pvVar1) {
    iVar2 = CRYPTO_set_mem_functions((m *)param_3[3],(r *)param_3[4],(f *)param_3[5]);
    if (iVar2 == 0) {
      return 0;
    }
    CRYPTO_set_locking_callback((func *)param_3[6]);
    CRYPTO_set_add_lock_callback((func *)param_3[7]);
    CRYPTO_set_dynlock_create_callback((dyn_create_function *)param_3[8]);
    CRYPTO_set_dynlock_lock_callback((dyn_lock_function *)param_3[9]);
    CRYPTO_set_dynlock_destroy_callback((dyn_destroy_function *)param_3[10]);
    iVar2 = CRYPTO_set_ex_data_implementation((CRYPTO_EX_DATA_IMPL *)param_3[2]);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = ERR_set_implementation((ERR_FNS *)param_3[1]);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"4758cca"), iVar2 != 0)) &&
       (iVar2 = strcmp(param_2,"4758_cca"), iVar2 != 0)) ||
      ((((iVar2 = ENGINE_set_id(param_1,"4758cca"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_name(param_1,"IBM 4758 CCA hardware engine support"), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&PTR_s_IBM_4758_CCA_RSA_method_0001b368),
         iVar2 == 0 ||
         ((iVar2 = ENGINE_set_RAND(param_1,(RAND_METHOD *)&DAT_0001b3a0), iVar2 == 0 ||
          (iVar2 = ENGINE_set_destroy_function(param_1,FUN_00011398), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_init_function(param_1,FUN_00011870), iVar2 == 0)))) ||
     ((((iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&DAT_00011764),
        iVar2 == 0 || (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_0001161c), iVar2 == 0)) ||
       (iVar2 = ENGINE_set_load_privkey_function(param_1,FUN_00011e6c), iVar2 == 0)) ||
      ((iVar2 = ENGINE_set_load_pubkey_function(param_1,FUN_00011b14), iVar2 == 0 ||
       (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001b0c0), iVar2 == 0)))))) {
    return 0;
  }
  if (DAT_0001b3c0 == 0) {
    DAT_0001b3c0 = ERR_get_next_error_library();
  }
  if (DAT_0001b2c8 != 0) {
    DAT_0001b2c8 = 0;
    ERR_load_strings(DAT_0001b3c0,(ERR_STRING_DATA *)&DAT_0001b2d0);
    ERR_load_strings(DAT_0001b3c0,(ERR_STRING_DATA *)&DAT_0001b310);
  }
  return 1;
}

void _fini(void)

{
  return;
}
