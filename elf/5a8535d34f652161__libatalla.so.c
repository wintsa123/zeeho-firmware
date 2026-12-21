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

void BN_init(BIGNUM *param_1)

{
  BN_init(param_1);
  return;
}

int BN_num_bits(BIGNUM *a)

{
  int iVar1;

  iVar1 = BN_num_bits(a);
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

DH_METHOD * DH_OpenSSL(void)

{
  DH_METHOD *pDVar1;

  pDVar1 = DH_OpenSSL();
  return pDVar1;
}

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  CRYPTO_set_dynlock_create_callback(dyn_create_function);
  return;
}

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}

int BN_bn2bin(BIGNUM *a,uchar *to)

{
  int iVar1;

  iVar1 = BN_bn2bin(a,to);
  return iVar1;
}

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;

  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  int iVar1;

  iVar1 = ENGINE_set_finish_function(e,finish_f);
  return iVar1;
}

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  RSA_METHOD *pRVar1;

  pRVar1 = RSA_PKCS1_SSLeay();
  return pRVar1;
}

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
  int iVar1;

  iVar1 = ENGINE_set_DSA(e,dsa_meth);
  return iVar1;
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

int ERR_get_next_error_library(void)

{
  int iVar1;

  iVar1 = ERR_get_next_error_library();
  return iVar1;
}

DSA_METHOD * DSA_OpenSSL(void)

{
  DSA_METHOD *pDVar1;

  pDVar1 = DSA_OpenSSL();
  return pDVar1;
}

void BN_CTX_end(BN_CTX *ctx)

{
  BN_CTX_end(ctx);
  return;
}

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
  BIGNUM *pBVar1;

  pBVar1 = bn_expand2(a,words);
  return pBVar1;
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

void BN_CTX_start(BN_CTX *ctx)

{
  BN_CTX_start(ctx);
  return;
}

BIGNUM * BN_CTX_get(BN_CTX *ctx)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_CTX_get(ctx);
  return pBVar1;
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

int DSO_free(DSO *dso)

{
  int iVar1;

  iVar1 = DSO_free(dso);
  return iVar1;
}

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
  int iVar1;

  iVar1 = ENGINE_set_DH(e,dh_meth);
  return iVar1;
}

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_unload_strings(lib,str);
  return;
}

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  int iVar1;

  iVar1 = ENGINE_set_RSA(e,rsa_meth);
  return iVar1;
}

void BN_free(BIGNUM *a)

{
  BN_free(a);
  return;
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

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_mod_mul(r,a,b,m,ctx);
  return iVar1;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_0001102c(void)

{
  return;
}

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001a324);
    FUN_0001102c();
    __bss_start__ = 1;
    return;
  }
  return;
}

void _INIT_0(void)

{
  if (DAT_0001a124 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}

undefined4 FUN_0001118c(void)

{
  if (DAT_0001a444 != (void *)0x0) {
    CRYPTO_free(DAT_0001a444);
  }
  DAT_0001a444 = (void *)0x0;
  if (DAT_0001a328 == 0) {
    ERR_unload_strings(DAT_0001a448,(ERR_STRING_DATA *)&DAT_0001a32c);
    ERR_unload_strings(DAT_0001a448,(ERR_STRING_DATA *)&DAT_0001a35c);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001a3a4);
    DAT_0001a328 = 1;
  }
  return 1;
}

bool FUN_00011214(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 200) {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001a448,100,0x67,"e_atalla.c",0x1c6);
    return false;
  }
  if (param_4 == (char *)0x0) {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001a448,100,0x43,"e_atalla.c",0x1bb);
  }
  else {
    if (DAT_0001a44c == 0) {
      if (DAT_0001a444 != (void *)0x0) {
        CRYPTO_free(DAT_0001a444);
      }
      DAT_0001a444 = (char *)0x0;
      DAT_0001a444 = BUF_strdup(param_4);
      return DAT_0001a444 != (char *)0x0;
    }
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001a448,100,100,"e_atalla.c",0x1bf);
  }
  return false;
}

undefined4 FUN_00011454(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  int iVar4;
  char *filename;
  undefined1 auStack_1010 [4096];

  if (DAT_0001a44c == (DSO *)0x0) {
    filename = DAT_0001a444;
    if (DAT_0001a444 == (char *)0x0) {
      filename = "atasi";
    }
    DAT_0001a44c = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001a44c == (DSO *)0x0) {
      if (DAT_0001a448 == 0) {
        DAT_0001a448 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001a448,0x66,0x69,"e_atalla.c",0x17f);
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001a44c,"ASI_GetHardwareConfig");
      if (((pDVar1 == (DSO_FUNC_TYPE)0x0) ||
          (pDVar2 = DSO_bind_func(DAT_0001a44c,"ASI_RSAPrivateKeyOpFn"),
          pDVar2 == (DSO_FUNC_TYPE)0x0)) ||
         (pDVar3 = DSO_bind_func(DAT_0001a44c,"ASI_GetPerformanceStatistics"),
         pDVar3 == (DSO_FUNC_TYPE)0x0)) {
        if (DAT_0001a448 == 0) {
          DAT_0001a448 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001a448,0x66,0x69,"e_atalla.c",0x189);
      }
      else {
        DAT_0001a450 = pDVar1;
        DAT_0001a454 = pDVar2;
        DAT_0001a458 = pDVar3;
        iVar4 = (*pDVar1)(0,auStack_1010);
        if (iVar4 == 0) {
          return 1;
        }
        if (DAT_0001a448 == 0) {
          DAT_0001a448 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001a448,0x66,0x6b,"e_atalla.c",0x194);
      }
    }
  }
  else {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001a448,0x66,100,"e_atalla.c",0x170);
  }
  if (DAT_0001a44c != (DSO *)0x0) {
    DSO_free(DAT_0001a44c);
  }
  DAT_0001a458 = (DSO_FUNC_TYPE)0x0;
  DAT_0001a454 = (DSO_FUNC_TYPE)0x0;
  DAT_0001a450 = (DSO_FUNC_TYPE)0x0;
  DAT_0001a44c = (DSO *)0x0;
  return 0;
}

undefined4
FUN_00011678(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  size_t __n;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *pBVar1;
  int iVar2;
  ulong *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_74 [12];
  ulong *local_68;
  size_t local_64;
  ulong *local_58;
  size_t local_54;

  if (DAT_0001a44c == 0) {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001a448,0x67,0x69,"e_atalla.c",0x1de);
    goto LAB_0001188c;
  }
  BN_CTX_start(param_5);
  a = BN_CTX_get(param_5);
  a_00 = BN_CTX_get(param_5);
  a_01 = BN_CTX_get(param_5);
  a_02 = BN_CTX_get(param_5);
  if (a_02 == (BIGNUM *)0x0) {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001a448,0x67,0x65,"e_atalla.c",0x1e8);
    goto LAB_0001188c;
  }
  iVar2 = param_4->top;
  if (a->dmax < iVar2) {
    pBVar1 = bn_expand2(a,iVar2);
    if (pBVar1 != (BIGNUM *)0x0) {
      iVar2 = param_4->top;
      goto LAB_000116f4;
    }
  }
  else {
LAB_000116f4:
    if (a_00->dmax < iVar2) {
      pBVar1 = bn_expand2(a_00,iVar2);
      if (pBVar1 == (BIGNUM *)0x0) goto LAB_000118c8;
      iVar2 = param_4->top;
    }
    if (a_01->dmax < iVar2) {
      pBVar1 = bn_expand2(a_01,iVar2);
      if (pBVar1 == (BIGNUM *)0x0) goto LAB_000118c8;
      iVar2 = param_4->top;
    }
    if ((iVar2 <= a_02->dmax) || (pBVar1 = bn_expand2(a_02,iVar2), pBVar1 != (BIGNUM *)0x0)) {
      memset(auStack_74,0,0x4c);
      iVar2 = BN_num_bits(param_4);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      __n = iVar5 >> 3;
      memset(a_00->d,0,__n);
      memset(a->d,0,__n);
      puVar3 = a_00->d;
      iVar2 = BN_num_bits(param_3);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      BN_bn2bin(param_3,(uchar *)((int)puVar3 + (__n - (iVar5 >> 3))));
      puVar3 = a->d;
      iVar2 = BN_num_bits(param_4);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      BN_bn2bin(param_4,(uchar *)((int)puVar3 + (__n - (iVar5 >> 3))));
      local_58 = a_00->d;
      local_68 = a->d;
      local_64 = __n;
      local_54 = __n;
      memset(a_01->d,0,__n);
      memset(a_02->d,0,__n);
      puVar3 = a_01->d;
      iVar2 = BN_num_bits(param_2);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      BN_bn2bin(param_2,(uchar *)((int)puVar3 + (__n - (iVar5 >> 3))));
      iVar2 = (*DAT_0001a454)(auStack_74,a_02->d,a_01->d,local_64);
      if (iVar2 == 0) {
        uVar4 = 1;
        BN_bin2bn((uchar *)a_02->d,__n,param_1);
      }
      else {
        if (DAT_0001a448 == 0) {
          DAT_0001a448 = ERR_get_next_error_library();
        }
        uVar4 = 0;
        ERR_put_error(DAT_0001a448,0x67,0x6a,"e_atalla.c",0x203);
      }
      goto LAB_0001188c;
    }
  }
LAB_000118c8:
  if (DAT_0001a448 == 0) {
    DAT_0001a448 = ERR_get_next_error_library();
  }
  uVar4 = 0;
  ERR_put_error(DAT_0001a448,0x67,0x66,"e_atalla.c",0x1ed);
LAB_0001188c:
  BN_CTX_end(param_5);
  return uVar4;
}

undefined4 FUN_00011a38(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_0001a44c == 0) {
    if (DAT_0001a448 == 0) {
      DAT_0001a448 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001a448,0x68,0x69,"e_atalla.c",0x215);
    uVar1 = 0;
  }
  else {
    if ((*(int *)(param_3 + 0x18) == 0) || (*(int *)(param_3 + 0x10) == 0)) {
      if (DAT_0001a448 == 0) {
        DAT_0001a448 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001a448,0x68,0x68,"e_atalla.c",0x21a);
      return 0;
    }
    uVar1 = FUN_00011678(param_1,param_2,*(int *)(param_3 + 0x18),*(int *)(param_3 + 0x10),param_4);
  }
  return uVar1;
}

bool FUN_00011b1c(undefined4 param_1,BIGNUM *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,BIGNUM *param_7,BN_CTX *param_8)

{
  int iVar1;
  bool bVar2;
  BIGNUM BStack_34;

  BN_init(&BStack_34);
  iVar1 = FUN_00011678(param_2,param_3,param_4,param_7,param_8);
  if ((iVar1 == 0) || (iVar1 = FUN_00011678(&BStack_34,param_5,param_6,param_7,param_8), iVar1 == 0)
     ) {
    bVar2 = false;
  }
  else {
    iVar1 = BN_mod_mul(param_2,param_2,&BStack_34,param_7,param_8);
    bVar2 = iVar1 != 0;
  }
  BN_free(&BStack_34);
  return bVar2;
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
  RSA_METHOD *pRVar3;
  DSA_METHOD *pDVar4;
  DH_METHOD *pDVar5;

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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"atalla"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"atalla"), iVar2 == 0)) ||
      ((((iVar2 = ENGINE_set_name(param_1,"Atalla hardware engine support"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001a3b4), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&DAT_0001a3ec), iVar2 == 0 ||
         ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001a41c), iVar2 == 0 ||
          (iVar2 = ENGINE_set_destroy_function(param_1,FUN_0001118c), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_init_function(param_1,FUN_00011454), iVar2 == 0)))) ||
     (((iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_0001135c),
       iVar2 == 0 || (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_00011214), iVar2 == 0)) ||
      (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001a128), iVar2 == 0)))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_0001a3b8 = pRVar3->rsa_pub_enc;
  DAT_0001a3bc = pRVar3->rsa_pub_dec;
  DAT_0001a3c0 = pRVar3->rsa_priv_enc;
  DAT_0001a3c4 = pRVar3->rsa_priv_dec;
  pDVar4 = DSA_OpenSSL();
  DAT_0001a3f0 = pDVar4->dsa_do_sign;
  DAT_0001a3f4 = pDVar4->dsa_sign_setup;
  DAT_0001a3f8 = pDVar4->dsa_do_verify;
  pDVar5 = DH_OpenSSL();
  DAT_0001a420 = pDVar5->generate_key;
  DAT_0001a424 = pDVar5->compute_key;
  if (DAT_0001a448 == 0) {
    DAT_0001a448 = ERR_get_next_error_library();
  }
  if (DAT_0001a328 != 0) {
    DAT_0001a328 = 0;
    ERR_load_strings(DAT_0001a448,(ERR_STRING_DATA *)&DAT_0001a32c);
    ERR_load_strings(DAT_0001a448,(ERR_STRING_DATA *)&DAT_0001a35c);
    DAT_0001a3a4 = DAT_0001a448 << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_0001a3a4);
  }
  return 1;
}

void _fini(void)

{
  return;
}
