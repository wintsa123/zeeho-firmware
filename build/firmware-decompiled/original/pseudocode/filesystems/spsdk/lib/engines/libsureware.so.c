/* Ghidra decompilation; not original vendor source. */
/* Program: libsureware.so | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 000112bc */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = entry();
  return iVar1;
}



/* FUNCTION RSA_padding_check_none @ 000112dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_padding_check_none(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  int iVar1;
  
  iVar1 = RSA_padding_check_none(to,tlen,f,fl,rsa_len);
  return iVar1;
}



/* FUNCTION DSA_free @ 000112e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_free(DSA *r)

{
  DSA_free(r);
  return;
}



/* FUNCTION ENGINE_set_id @ 000112f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
  int iVar1;
  
  iVar1 = ENGINE_set_id(e,id);
  return iVar1;
}



/* FUNCTION DSA_SIG_new @ 00011300 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
  DSA_SIG *pDVar1;
  
  pDVar1 = DSA_SIG_new();
  return pDVar1;
}



/* FUNCTION BIO_free @ 0001130c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_free(BIO *a)

{
  int iVar1;
  
  iVar1 = BIO_free(a);
  return iVar1;
}



/* FUNCTION BN_init @ 00011318 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_init(BIGNUM *param_1)

{
  BN_init(param_1);
  return;
}



/* FUNCTION CRYPTO_set_locking_callback @ 00011324 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
  CRYPTO_set_locking_callback(func);
  return;
}



/* FUNCTION RSA_padding_check_PKCS1_OAEP @ 00011330 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_padding_check_PKCS1_OAEP(uchar *to,int tlen,uchar *f,int fl,int rsa_len,uchar *p,int pl)

{
  int iVar1;
  
  iVar1 = RSA_padding_check_PKCS1_OAEP(to,tlen,f,fl,rsa_len,p,pl);
  return iVar1;
}



/* FUNCTION ENGINE_set_init_function @ 00011348 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_init_function(e,init_f);
  return iVar1;
}



/* FUNCTION ENGINE_get_static_state @ 00011354 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
  void *pvVar1;
  
  pvVar1 = ENGINE_get_static_state();
  return pvVar1;
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 00011360 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
  CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function);
  return;
}



/* FUNCTION DH_OpenSSL @ 0001136c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
  DH_METHOD *pDVar1;
  
  pDVar1 = DH_OpenSSL();
  return pDVar1;
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 00011378 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}



/* FUNCTION OPENSSL_cleanse @ 00011384 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OPENSSL_cleanse(void *ptr,size_t len)

{
  OPENSSL_cleanse(ptr,len);
  return;
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 00011390 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  CRYPTO_set_dynlock_create_callback(dyn_create_function);
  return;
}



/* FUNCTION CRYPTO_malloc @ 0001139c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CRYPTO_malloc(int num,char *file,int line)

{
  void *pvVar1;
  
  pvVar1 = CRYPTO_malloc(num,file,line);
  return pvVar1;
}



/* FUNCTION memset @ 000113a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION DSA_get_ex_data @ 000113b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DSA_get_ex_data(DSA *d,int idx)

{
  void *pvVar1;
  
  pvVar1 = DSA_get_ex_data(d,idx);
  return pvVar1;
}



/* FUNCTION ERR_set_implementation @ 000113c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;
  
  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}



/* FUNCTION ENGINE_set_load_privkey_function @ 000113cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_load_privkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpriv_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_load_privkey_function(e,loadpriv_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_finish_function @ 000113d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_finish_function(e,finish_f);
  return iVar1;
}



/* FUNCTION CRYPTO_lock @ 000113e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_lock(int mode,int type,char *file,int line)

{
  CRYPTO_lock(mode,type,file,line);
  return;
}



/* FUNCTION ENGINE_set_RAND @ 000113f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_RAND(e,rand_meth);
  return iVar1;
}



/* FUNCTION RSA_PKCS1_SSLeay @ 000113fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  RSA_METHOD *pRVar1;
  
  pRVar1 = RSA_PKCS1_SSLeay();
  return pRVar1;
}



/* FUNCTION CRYPTO_free @ 00011408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}



/* FUNCTION ENGINE_set_DSA @ 00011414 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DSA(e,dsa_meth);
  return iVar1;
}



/* FUNCTION DSA_SIG_free @ 00011420 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_SIG_free(DSA_SIG *a)

{
  DSA_SIG_free(a);
  return;
}



/* FUNCTION strlen @ 0001142c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION DSO_load @ 00011438 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  DSO *pDVar1;
  
  pDVar1 = DSO_load(dso,filename,meth,flags);
  return pDVar1;
}



/* FUNCTION RSA_padding_check_SSLv23 @ 00011444 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_padding_check_SSLv23(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  int iVar1;
  
  iVar1 = RSA_padding_check_SSLv23(to,tlen,f,fl,rsa_len);
  return iVar1;
}



/* FUNCTION memcpy @ 00011450 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION ERR_get_next_error_library @ 0001145c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
  int iVar1;
  
  iVar1 = ERR_get_next_error_library();
  return iVar1;
}



/* FUNCTION RSA_get_ex_new_index @ 00011468 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_get_ex_new_index
              (long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,undefined1 *free_func)

{
  int iVar1;
  
  iVar1 = RSA_get_ex_new_index(argl,argp,new_func,dup_func,free_func);
  return iVar1;
}



/* FUNCTION RSA_free @ 00011474 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RSA_free(RSA *r)

{
  RSA_free(r);
  return;
}



/* FUNCTION DSA_OpenSSL @ 00011480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
  DSA_METHOD *pDVar1;
  
  pDVar1 = DSA_OpenSSL();
  return pDVar1;
}



/* FUNCTION ENGINE_set_load_pubkey_function @ 0001148c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_load_pubkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpub_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_load_pubkey_function(e,loadpub_f);
  return iVar1;
}



/* FUNCTION bn_expand2 @ 00011498 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
  BIGNUM *pBVar1;
  
  pBVar1 = bn_expand2(a,words);
  return pBVar1;
}



/* FUNCTION BN_new @ 000114a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_new();
  return pBVar1;
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 000114b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
  CRYPTO_set_add_lock_callback(func);
  return;
}



/* FUNCTION CRYPTO_set_mem_functions @ 000114bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_mem_functions(m,r,f);
  return iVar1;
}



/* FUNCTION ENGINE_set_name @ 000114c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
  int iVar1;
  
  iVar1 = ENGINE_set_name(e,name);
  return iVar1;
}



/* FUNCTION BIO_write @ 000114d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_write(BIO *b,void *data,int len)

{
  int iVar1;
  
  iVar1 = BIO_write(b,data,len);
  return iVar1;
}



/* FUNCTION DSA_new_method @ 000114e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA * DSA_new_method(ENGINE *engine)

{
  DSA *pDVar1;
  
  pDVar1 = DSA_new_method(engine);
  return pDVar1;
}



/* FUNCTION CRYPTO_add_lock @ 000114ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_add_lock(int *pointer,int amount,int type,char *file,int line)

{
  int iVar1;
  
  iVar1 = CRYPTO_add_lock(pointer,amount,type,file,line);
  return iVar1;
}



/* FUNCTION ENGINE_set_ctrl_function @ 000114f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_ctrl_function(e,ctrl_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_destroy_function @ 00011504 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_destroy_function(e,destroy_f);
  return iVar1;
}



/* FUNCTION ERR_load_strings @ 00011510 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_load_strings(lib,str);
  return;
}



/* FUNCTION EVP_PKEY_new @ 0001151c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
  EVP_PKEY *pEVar1;
  
  pEVar1 = EVP_PKEY_new();
  return pEVar1;
}



/* FUNCTION RSA_get_ex_data @ 00011528 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RSA_get_ex_data(RSA *r,int idx)

{
  void *pvVar1;
  
  pvVar1 = RSA_get_ex_data(r,idx);
  return pvVar1;
}



/* FUNCTION DSA_get_ex_new_index @ 00011534 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSA_get_ex_new_index
              (long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,undefined1 *free_func)

{
  int iVar1;
  
  iVar1 = DSA_get_ex_new_index(argl,argp,new_func,dup_func,free_func);
  return iVar1;
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 00011540 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_ex_data_implementation(i);
  return iVar1;
}



/* FUNCTION DSO_bind_func @ 0001154c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
  DSO_FUNC_TYPE pDVar1;
  
  pDVar1 = DSO_bind_func(dso,symname);
  return pDVar1;
}



/* FUNCTION EVP_PKEY_assign @ 00011558 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_assign(EVP_PKEY *pkey,int type,void *key)

{
  int iVar1;
  
  iVar1 = EVP_PKEY_assign(pkey,type,key);
  return iVar1;
}



/* FUNCTION DSO_free @ 00011564 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
  int iVar1;
  
  iVar1 = DSO_free(dso);
  return iVar1;
}



/* FUNCTION ENGINE_set_DH @ 00011570 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DH(e,dh_meth);
  return iVar1;
}



/* FUNCTION ERR_unload_strings @ 0001157c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_unload_strings(lib,str);
  return;
}



/* FUNCTION RSA_new_method @ 00011588 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new_method(ENGINE *engine)

{
  RSA *pRVar1;
  
  pRVar1 = RSA_new_method(engine);
  return pRVar1;
}



/* FUNCTION ENGINE_set_RSA @ 00011594 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_RSA(e,rsa_meth);
  return iVar1;
}



/* FUNCTION RSA_set_ex_data @ 000115a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_set_ex_data(RSA *r,int idx,void *arg)

{
  int iVar1;
  
  iVar1 = RSA_set_ex_data(r,idx,arg);
  return iVar1;
}



/* FUNCTION BN_free @ 000115ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
  BN_free(a);
  return;
}



/* FUNCTION strcmp @ 000115b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION DSA_set_ex_data @ 000115c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSA_set_ex_data(DSA *d,int idx,void *arg)

{
  int iVar1;
  
  iVar1 = DSA_set_ex_data(d,idx,arg);
  return iVar1;
}



/* FUNCTION ERR_add_error_data @ 000115d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_add_error_data(int num,...)

{
  ERR_add_error_data(num);
  return;
}



/* FUNCTION ERR_put_error @ 000115dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}



/* FUNCTION __cxa_finalize @ 000115e8 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION BN_mod_mul @ 000115f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  
  iVar1 = BN_mod_mul(r,a,b,m,ctx);
  return iVar1;
}



/* FUNCTION entry @ 00011600 */

/* WARNING: Removing unreachable block (ram,0x00011614) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011624 @ 00011624 */

/* WARNING: Removing unreachable block (ram,0x00011650) */
/* WARNING: Removing unreachable block (ram,0x0001165c) */
/* WARNING: Removing unreachable block (ram,0x00011660) */

void FUN_00011624(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000116d4 */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001d240);
    FUN_00011624();
    __bss_start__ = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001173c */

/* WARNING: Removing unreachable block (ram,0x000116a8) */
/* WARNING: Removing unreachable block (ram,0x000116b4) */
/* WARNING: Removing unreachable block (ram,0x000116b8) */

void _INIT_0(void)

{
  if (DAT_0001d008 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}



/* FUNCTION FUN_00011784 @ 00011784 */

void FUN_00011784(char *param_1,int param_2,undefined4 param_3)

{
  size_t len;
  
  switch(param_3) {
  case 0:
    goto switchD_00011798_default;
  case 1:
    *param_1 = '\0';
    return;
  case 0xfffffffb:
    ERR_put_error(0x26,param_2,0x6a,"e_sureware.c",0x27b);
    break;
  case 0xfffffffc:
    ERR_put_error(0x26,param_2,0x67,"e_sureware.c",0x278);
    break;
  case 0xfffffffd:
    ERR_put_error(0x26,param_2,0x68,"e_sureware.c",0x272);
    break;
  case 0xfffffffe:
    ERR_put_error(0x26,param_2,0x66,"e_sureware.c",0x275);
    break;
  case 0xffffffff:
  default:
switchD_00011798_default:
    ERR_put_error(0x26,param_2,0x65,"e_sureware.c",0x27e);
  }
  if ((*param_1 == '\0') || (ERR_add_error_data(1,param_1), DAT_0001d3cc == (BIO *)0x0)) {
    return;
  }
  CRYPTO_lock(9,0x15,"e_sureware.c",0x286);
  len = strlen(param_1);
  BIO_write(DAT_0001d3cc,param_1,len);
  CRYPTO_lock(10,0x15,"e_sureware.c",0x288);
  return;
}



/* FUNCTION FUN_00011900 @ 00011900 */

undefined4 FUN_00011900(void)

{
  if (DAT_0001d244 == 0) {
    ERR_unload_strings(DAT_0001d3d0,(ERR_STRING_DATA *)&DAT_0001d254);
    ERR_unload_strings(DAT_0001d3d0,(ERR_STRING_DATA *)&DAT_0001d2cc);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001d314);
    DAT_0001d244 = 1;
  }
  return 1;
}



/* FUNCTION FUN_00011968 @ 00011968 */

void FUN_00011968(int param_1,int param_2,int param_3)

{
  if (DAT_0001d3d0 == 0) {
    DAT_0001d3d0 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0001d3d0,param_1,param_2,"e_sureware.c",param_3);
  return;
}



/* FUNCTION FUN_000119c8 @ 000119c8 */

void FUN_000119c8(undefined4 param_1,undefined4 param_2)

{
  if (DAT_0001d3d4 != (code *)0x0) {
    (*DAT_0001d3d4)(param_2,0);
    return;
  }
  if (DAT_0001d3d0 == 0) {
    DAT_0001d3d0 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0001d3d0,0x66,0x75,"e_sureware.c",0x36d);
  return;
}



/* FUNCTION FUN_00011a30 @ 00011a30 */

undefined4 FUN_00011a30(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0001d3d8 == (DSO *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    uVar2 = 0;
    ERR_put_error(DAT_0001d3d0,0x67,0x70,"e_sureware.c",0x250);
  }
  else {
    (*DAT_0001d3dc)();
    iVar1 = DSO_free(DAT_0001d3d8);
    if (iVar1 == 0) {
      if (DAT_0001d3d0 == 0) {
        DAT_0001d3d0 = ERR_get_next_error_library();
      }
      uVar2 = 0;
      ERR_put_error(DAT_0001d3d0,0x67,0x68,"e_sureware.c",0x256);
    }
    else {
      uVar2 = 1;
    }
  }
  if (DAT_0001d3cc != (BIO *)0x0) {
    BIO_free(DAT_0001d3cc);
  }
  DAT_0001d3d8 = (DSO *)0x0;
  DAT_0001d3e0 = 0;
  DAT_0001d3dc = (code *)0x0;
  DAT_0001d3e4 = 0;
  DAT_0001d3e8 = 0;
  DAT_0001d3ec = 0;
  DAT_0001d3f0 = 0;
  DAT_0001d3d4 = 0;
  DAT_0001d3f4 = 0;
  DAT_0001d3f8 = 0;
  DAT_0001d3fc = 0;
  DAT_0001d400 = 0;
  DAT_0001d404 = 0;
  DAT_0001d408 = 0;
  return uVar2;
}



/* FUNCTION FUN_00011e3c @ 00011e3c */

undefined4 FUN_00011e3c(undefined4 param_1,undefined4 param_2,DSA *param_3)

{
  void *pvVar1;
  DSA_SIG *a;
  BIGNUM *pBVar2;
  undefined4 uVar3;
  int iVar4;
  ulong *puVar5;
  char local_60 [4];
  char acStack_5c [4];
  char acStack_58 [4];
  char acStack_54 [4];
  undefined2 uStack_50;
  undefined1 local_4e;
  undefined1 auStack_4d [45];
  
  local_60[0] = 'E';
  local_60[1] = 'N';
  local_60[2] = 'G';
  local_60[3] = 'I';
  acStack_5c[0] = 'N';
  acStack_5c[1] = 'E';
  acStack_5c[2] = '_';
  acStack_5c[3] = 'd';
  acStack_58[0] = 's';
  acStack_58[1] = 'a';
  acStack_58[2] = '_';
  acStack_58[3] = 'd';
  acStack_54[0] = 'o';
  acStack_54[1] = '_';
  acStack_54[2] = 's';
  acStack_54[3] = 'i';
  uStack_50 = 0x6e67;
  local_4e = 0;
  memset(auStack_4d,0,0x2d);
  if (DAT_0001d3fc == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x65,0x75,"e_sureware.c",0x404);
    return 0;
  }
  pvVar1 = DSA_get_ex_data(param_3,DAT_0001d248);
  if (pvVar1 == (void *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x65,0x69,"e_sureware.c",0x40a);
    return 0;
  }
  a = DSA_SIG_new();
  if (a == (DSA_SIG *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x65,0x41,"e_sureware.c",0x40f);
    return 0;
  }
  pBVar2 = BN_new();
  a->r = pBVar2;
  pBVar2 = BN_new();
  a->s = pBVar2;
  if ((a->r == (BIGNUM *)0x0) || (pBVar2 == (BIGNUM *)0x0)) goto LAB_00011f14;
  bn_expand2(a->r,5);
  bn_expand2(a->s,5);
  if (a->r->dmax != 5) goto LAB_00011f14;
  if (a->s->dmax != 5) goto LAB_00011f14;
  uVar3 = (*DAT_0001d3fc)(local_60,param_2,param_1,a->r->d,a->s->d,pvVar1);
  FUN_00011784(local_60,0x65,uVar3);
  pBVar2 = a->r;
  puVar5 = pBVar2->d;
  pBVar2->top = 5;
  iVar4 = 5;
  if (puVar5[4] == 0) {
    if (puVar5[3] != 0) {
      iVar4 = 4;
      goto LAB_000120d8;
    }
    if (puVar5[2] != 0) {
      iVar4 = 3;
      goto LAB_000120d8;
    }
    if (puVar5[1] != 0) {
      iVar4 = 2;
      goto LAB_000120d8;
    }
    if (*puVar5 != 0) {
      iVar4 = 1;
      goto LAB_000120d8;
    }
    pBVar2->top = 0;
    pBVar2->neg = 0;
  }
  else {
LAB_000120d8:
    pBVar2->top = iVar4;
  }
  pBVar2 = a->s;
  iVar4 = 5;
  puVar5 = pBVar2->d;
  pBVar2->top = 5;
  if (puVar5[4] == 0) {
    if (puVar5[3] == 0) {
      if (puVar5[2] == 0) {
        if (puVar5[1] == 0) {
          if (*puVar5 == 0) {
            pBVar2->top = 0;
            pBVar2->neg = 0;
            goto LAB_00011f14;
          }
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
      }
      else {
        iVar4 = 3;
      }
    }
    else {
      iVar4 = 4;
    }
  }
  pBVar2->top = iVar4;
LAB_00011f14:
  DSA_SIG_free(a);
  return 0;
}



/* FUNCTION FUN_000122e0 @ 000122e0 */

void FUN_000122e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  size_t len;
  uint local_58;
  char acStack_54 [4];
  char acStack_50 [4];
  char acStack_4c [4];
  undefined1 local_48;
  undefined1 auStack_47 [51];
  
  local_58._0_1_ = 'E';
  local_58._1_1_ = 'N';
  local_58._2_1_ = 'G';
  local_58._3_1_ = 'I';
  acStack_54[0] = 'N';
  acStack_54[1] = 'E';
  acStack_54[2] = '_';
  acStack_54[3] = 'r';
  acStack_50[0] = 'a';
  acStack_50[1] = 'n';
  acStack_50[2] = 'd';
  acStack_50[3] = '_';
  acStack_4c[0] = 's';
  acStack_4c[1] = 'e';
  acStack_4c[2] = 'e';
  acStack_4c[3] = 'd';
  local_48 = 0;
  memset(auStack_47,0,0x2f);
  if (DAT_0001d3e8 == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6d,0x75,"e_sureware.c",0x2a1);
    return;
  }
  uVar1 = (*DAT_0001d3e8)(&local_58,param_1,param_2);
  switch(uVar1) {
  case 0:
    goto switchD_00012350_default;
  case 1:
    return;
  case 0xfffffffb:
    ERR_put_error(0x26,0x6d,0x6a,"e_sureware.c",0x27b);
    break;
  case 0xfffffffc:
    ERR_put_error(0x26,0x6d,0x67,"e_sureware.c",0x278);
    break;
  case 0xfffffffd:
    ERR_put_error(0x26,0x6d,0x68,"e_sureware.c",0x272);
    break;
  case 0xfffffffe:
    ERR_put_error(0x26,0x6d,0x66,"e_sureware.c",0x275);
    break;
  case 0xffffffff:
  default:
switchD_00012350_default:
    ERR_put_error(0x26,0x6d,0x65,"e_sureware.c",0x27e);
  }
  if (((local_58 & 0xff) != 0) && (ERR_add_error_data(1,&local_58), DAT_0001d3cc != (BIO *)0x0)) {
    CRYPTO_lock(9,0x15,"e_sureware.c",0x286);
    len = strlen((char *)&local_58);
    BIO_write(DAT_0001d3cc,&local_58,len);
    CRYPTO_lock(10,0x15,"e_sureware.c",0x288);
  }
  return;
}



/* FUNCTION FUN_00012504 @ 00012504 */

bool FUN_00012504(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  size_t len;
  uint local_58;
  char acStack_54 [4];
  char acStack_50 [4];
  char acStack_4c [4];
  undefined2 local_48;
  undefined1 auStack_46 [50];
  
  local_58._0_1_ = 'E';
  local_58._1_1_ = 'N';
  local_58._2_1_ = 'G';
  local_58._3_1_ = 'I';
  acStack_54[0] = 'N';
  acStack_54[1] = 'E';
  acStack_54[2] = '_';
  acStack_54[3] = 'r';
  acStack_50[0] = 'a';
  acStack_50[1] = 'n';
  acStack_50[2] = 'd';
  acStack_50[3] = '_';
  acStack_4c[0] = 'b';
  acStack_4c[1] = 'y';
  acStack_4c[2] = 't';
  acStack_4c[3] = 'e';
  local_48 = 0x73;
  memset(auStack_46,0,0x2e);
  if (DAT_0001d3e4 == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6c,0x75,"e_sureware.c",0x293);
    return false;
  }
  iVar1 = (*DAT_0001d3e4)(&local_58,param_1,param_2);
  switch(iVar1) {
  case 0:
    goto switchD_00012578_default;
  case 1:
    return true;
  case -5:
    ERR_put_error(0x26,0x6c,0x6a,"e_sureware.c",0x27b);
    break;
  case -4:
    ERR_put_error(0x26,0x6c,0x67,"e_sureware.c",0x278);
    if ((local_58 & 0xff) == 0) goto LAB_000125d4;
    goto LAB_00012614;
  case -3:
    ERR_put_error(0x26,0x6c,0x68,"e_sureware.c",0x272);
    break;
  case -2:
    ERR_put_error(0x26,0x6c,0x66,"e_sureware.c",0x275);
    break;
  case -1:
  default:
switchD_00012578_default:
    ERR_put_error(0x26,0x6c,0x65,"e_sureware.c",0x27e);
  }
  if ((local_58 & 0xff) != 0) {
LAB_00012614:
    ERR_add_error_data(1,&local_58);
    if (DAT_0001d3cc != (BIO *)0x0) {
      CRYPTO_lock(9,0x15,"e_sureware.c",0x286);
      len = strlen((char *)&local_58);
      BIO_write(DAT_0001d3cc,&local_58,len);
      CRYPTO_lock(10,0x15,"e_sureware.c",0x288);
    }
  }
LAB_000125d4:
  return iVar1 == 1;
}



/* FUNCTION FUN_00012754 @ 00012754 */

EVP_PKEY * FUN_00012754(ENGINE *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  DSA *d;
  BIGNUM *pBVar3;
  RSA *r;
  EVP_PKEY *pEVar4;
  BIGNUM *pBVar5;
  ulong *puVar6;
  uint uVar7;
  uint extraout_r3;
  uint uVar8;
  char local_ad;
  uint local_ac;
  char local_a8 [4];
  char acStack_a4 [4];
  char acStack_a0 [4];
  char acStack_9c [4];
  undefined2 uStack_98;
  undefined1 local_96;
  undefined1 auStack_95 [45];
  char local_68 [4];
  char acStack_64 [4];
  char acStack_60 [4];
  char acStack_5c [4];
  char acStack_58 [4];
  undefined1 local_54;
  undefined1 auStack_53 [47];
  
  local_a8[0] = 'E';
  local_a8[1] = 'N';
  local_a8[2] = 'G';
  local_a8[3] = 'I';
  acStack_a4[0] = 'N';
  acStack_a4[1] = 'E';
  acStack_a4[2] = '_';
  acStack_a4[3] = 'l';
  acStack_a0[0] = 'o';
  acStack_a0[1] = 'a';
  acStack_a0[2] = 'd';
  acStack_a0[3] = '_';
  acStack_9c[0] = 'p';
  acStack_9c[1] = 'u';
  acStack_9c[2] = 'b';
  acStack_9c[3] = 'k';
  local_ac = 0;
  local_ad = '\0';
  uStack_98 = 0x7965;
  local_96 = 0;
  memset(auStack_95,0,0x2d);
  if (DAT_0001d400 == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x71,0x75,"e_sureware.c",0x357);
    return (EVP_PKEY *)0x0;
  }
  iVar2 = (*DAT_0001d400)(local_a8,param_2,&local_ac,&local_ad);
  uVar7 = local_ac;
  cVar1 = local_ad;
  if (iVar2 != 1) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x71,0x81,"e_sureware.c",0x35d);
    ERR_add_error_data(1,local_a8);
    return (EVP_PKEY *)0x0;
  }
  local_68[0] = 's';
  local_68[1] = 'u';
  local_68[2] = 'r';
  local_68[3] = 'e';
  acStack_64[0] = 'w';
  acStack_64[1] = 'a';
  acStack_64[2] = 'r';
  acStack_64[3] = 'e';
  acStack_60[0] = '_';
  acStack_60[1] = 'l';
  acStack_60[2] = 'o';
  acStack_60[3] = 'a';
  acStack_5c[0] = 'd';
  acStack_5c[1] = '_';
  acStack_5c[2] = 'p';
  acStack_5c[3] = 'u';
  acStack_58[0] = 'b';
  acStack_58[1] = 'l';
  acStack_58[2] = 'i';
  acStack_58[3] = 'c';
  local_54 = 0;
  memset(auStack_53,0,0x2b);
  if ((DAT_0001d3f0 == (code *)0x0) || (DAT_0001d404 == (code *)0x0)) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6a,0x75,"e_sureware.c",700);
  }
  else {
    if (cVar1 == '\x01') {
      r = RSA_new_method(param_1);
      RSA_set_ex_data(r,DAT_0001d250,(void *)0x0);
      r->flags = r->flags | 0x20;
      pBVar3 = BN_new();
      r->e = pBVar3;
      pBVar3 = BN_new();
      r->n = pBVar3;
      if ((r->e != (BIGNUM *)0x0) && (pBVar3 != (BIGNUM *)0x0)) {
        uVar8 = uVar7 >> 2;
        bn_expand2(r->e,uVar8);
        bn_expand2(r->n,uVar8);
        if ((uVar8 == r->e->dmax) && (uVar8 == r->n->dmax)) {
          iVar2 = (*DAT_0001d3f0)(local_68,param_2,uVar7,r->n->d,r->e->d);
          FUN_00011784(local_68,0x6a,iVar2);
          if (iVar2 == 1) {
            pBVar3 = r->e;
            uVar7 = extraout_r3;
            if (uVar8 == 0) {
              uVar7 = uVar8;
            }
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              uVar7 = uVar8;
              do {
                if (*puVar6 != 0) break;
                uVar7 = uVar7 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar7 != 0);
              pBVar3->top = uVar7;
            }
            pBVar5 = r->n;
            if (uVar7 == 0) {
              pBVar3->neg = 0;
            }
            pBVar5->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar5->d + uVar8 + 0x3fffffff;
              do {
                if (*puVar6 != 0) break;
                uVar8 = uVar8 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar8 != 0);
              pBVar5->top = uVar8;
            }
            if (uVar8 == 0) {
              pBVar5->neg = 0;
            }
            pEVar4 = EVP_PKEY_new();
            EVP_PKEY_assign(pEVar4,6,r);
            return pEVar4;
          }
          if (DAT_0001d3d0 == 0) {
            DAT_0001d3d0 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001d3d0,0x6a,0x81,"e_sureware.c",0x2d8);
        }
      }
      RSA_free(r);
      return (EVP_PKEY *)0x0;
    }
    if (cVar1 == '\x02') {
      d = DSA_new_method(param_1);
      DSA_set_ex_data(d,DAT_0001d248,(void *)0x0);
      pBVar3 = BN_new();
      d->pub_key = pBVar3;
      pBVar3 = BN_new();
      d->p = pBVar3;
      pBVar3 = BN_new();
      d->q = pBVar3;
      pBVar3 = BN_new();
      d->g = pBVar3;
      if ((((d->pub_key != (BIGNUM *)0x0) && (d->p != (BIGNUM *)0x0)) && (d->q != (BIGNUM *)0x0)) &&
         (pBVar3 != (BIGNUM *)0x0)) {
        uVar8 = uVar7 >> 2;
        bn_expand2(d->pub_key,uVar8);
        bn_expand2(d->p,uVar8);
        bn_expand2(d->q,5);
        bn_expand2(d->g,uVar8);
        if (((uVar8 == d->pub_key->dmax) && (uVar8 == d->p->dmax)) &&
           ((d->q->dmax == 5 && (uVar8 == d->g->dmax)))) {
          iVar2 = (*DAT_0001d404)(local_68,param_2,uVar7,d->pub_key->d,d->p->d,d->q->d,d->g->d);
          FUN_00011784(local_68,0x6a,iVar2);
          if (iVar2 == 1) {
            pBVar3 = d->pub_key;
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              uVar7 = uVar8;
              do {
                if (*puVar6 != 0) break;
                uVar7 = uVar7 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar7 != 0);
              pBVar3->top = uVar7;
            }
            if (pBVar3->top == 0) {
              pBVar3->neg = 0;
            }
            pBVar3 = d->p;
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              uVar7 = uVar8;
              do {
                if (*puVar6 != 0) break;
                uVar7 = uVar7 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar7 != 0);
              pBVar3->top = uVar7;
            }
            if (pBVar3->top == 0) {
              pBVar3->neg = 0;
            }
            iVar2 = 5;
            pBVar3 = d->q;
            pBVar3->top = 5;
            puVar6 = pBVar3->d + 4;
            do {
              if (*puVar6 != 0) {
                pBVar3->top = iVar2;
                goto LAB_00012d44;
              }
              iVar2 = iVar2 + -1;
              puVar6 = puVar6 + -1;
            } while (iVar2 != 0);
            pBVar3->top = 0;
            pBVar3->neg = 0;
LAB_00012d44:
            pBVar3 = d->g;
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              do {
                if (*puVar6 != 0) break;
                uVar8 = uVar8 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar8 != 0);
              pBVar3->top = uVar8;
            }
            if (pBVar3->top == 0) {
              pBVar3->neg = 0;
            }
            pEVar4 = EVP_PKEY_new();
            EVP_PKEY_assign(pEVar4,0x74,d);
            return pEVar4;
          }
          FUN_00011968(0x6a,0x81,0x30a);
        }
      }
      DSA_free(d);
      return (EVP_PKEY *)0x0;
    }
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6a,0x80,"e_sureware.c",800);
  }
  return (EVP_PKEY *)0x0;
}



/* FUNCTION FUN_00012dd8 @ 00012dd8 */

void FUN_00012dd8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  size_t len;
  uint local_58;
  char acStack_54 [4];
  char acStack_50 [4];
  char acStack_4c [4];
  undefined1 local_48;
  undefined1 auStack_47 [51];
  
  local_58._0_1_ = 'E';
  local_58._1_1_ = 'N';
  local_58._2_1_ = 'G';
  local_58._3_1_ = 'I';
  acStack_54[0] = 'N';
  acStack_54[1] = 'E';
  acStack_54[2] = '_';
  acStack_54[3] = 'r';
  acStack_50[0] = 'a';
  acStack_50[1] = 'n';
  acStack_50[2] = 'd';
  acStack_50[3] = '_';
  acStack_4c[0] = 's';
  acStack_4c[1] = 'e';
  acStack_4c[2] = 'e';
  acStack_4c[3] = 'd';
  local_48 = 0;
  memset(auStack_47,0,0x2f);
  if (DAT_0001d3e8 == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6d,0x75,"e_sureware.c",0x2a1);
    return;
  }
  uVar1 = (*DAT_0001d3e8)(&local_58,param_1,param_2);
  switch(uVar1) {
  case 0:
    goto switchD_00012e48_default;
  case 1:
    return;
  case 0xfffffffb:
    ERR_put_error(0x26,0x6d,0x6a,"e_sureware.c",0x27b);
    break;
  case 0xfffffffc:
    ERR_put_error(0x26,0x6d,0x67,"e_sureware.c",0x278);
    break;
  case 0xfffffffd:
    ERR_put_error(0x26,0x6d,0x68,"e_sureware.c",0x272);
    break;
  case 0xfffffffe:
    ERR_put_error(0x26,0x6d,0x66,"e_sureware.c",0x275);
    break;
  case 0xffffffff:
  default:
switchD_00012e48_default:
    ERR_put_error(0x26,0x6d,0x65,"e_sureware.c",0x27e);
  }
  if (((local_58 & 0xff) != 0) && (ERR_add_error_data(1,&local_58), DAT_0001d3cc != (BIO *)0x0)) {
    CRYPTO_lock(9,0x15,"e_sureware.c",0x286);
    len = strlen((char *)&local_58);
    BIO_write(DAT_0001d3cc,&local_58,len);
    CRYPTO_lock(10,0x15,"e_sureware.c",0x288);
  }
  return;
}



/* FUNCTION FUN_000134b0 @ 000134b0 */

EVP_PKEY * FUN_000134b0(ENGINE *param_1,undefined4 param_2)

{
  char cVar1;
  void *arg;
  int iVar2;
  DSA *d;
  BIGNUM *pBVar3;
  RSA *r;
  EVP_PKEY *pEVar4;
  BIGNUM *pBVar5;
  ulong *puVar6;
  uint uVar7;
  uint extraout_r3;
  uint uVar8;
  char local_b1;
  uint local_b0;
  void *local_ac;
  char local_a8 [4];
  char acStack_a4 [4];
  char acStack_a0 [4];
  char acStack_9c [4];
  char local_98 [4];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  char local_68 [4];
  char acStack_64 [4];
  char acStack_60 [4];
  char acStack_5c [4];
  char acStack_58 [4];
  undefined1 local_54;
  undefined1 auStack_53 [47];
  
  local_a8[0] = 'E';
  local_a8[1] = 'N';
  local_a8[2] = 'G';
  local_a8[3] = 'I';
  acStack_a4[0] = 'N';
  acStack_a4[1] = 'E';
  acStack_a4[2] = '_';
  acStack_a4[3] = 'l';
  acStack_a0[0] = 'o';
  acStack_a0[1] = 'a';
  acStack_a0[2] = 'd';
  acStack_a0[3] = '_';
  acStack_9c[0] = 'p';
  acStack_9c[1] = 'r';
  acStack_9c[2] = 'i';
  acStack_9c[3] = 'v';
  local_b0 = 0;
  local_ac = (void *)0x0;
  local_98[0] = 'k';
  local_98[1] = 'e';
  local_98[2] = 'y';
  local_98[3] = '\0';
  local_b1 = '\0';
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  if (DAT_0001d3ec == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x69,0x75,"e_sureware.c",0x33d);
    return (EVP_PKEY *)0x0;
  }
  iVar2 = (*DAT_0001d3ec)(local_a8,param_2,&local_ac,&local_b0,&local_b1);
  arg = local_ac;
  uVar7 = local_b0;
  cVar1 = local_b1;
  if (iVar2 != 1) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x69,0x80,"e_sureware.c",0x342);
    ERR_add_error_data(1,local_a8);
    return (EVP_PKEY *)0x0;
  }
  local_68[0] = 's';
  local_68[1] = 'u';
  local_68[2] = 'r';
  local_68[3] = 'e';
  acStack_64[0] = 'w';
  acStack_64[1] = 'a';
  acStack_64[2] = 'r';
  acStack_64[3] = 'e';
  acStack_60[0] = '_';
  acStack_60[1] = 'l';
  acStack_60[2] = 'o';
  acStack_60[3] = 'a';
  acStack_5c[0] = 'd';
  acStack_5c[1] = '_';
  acStack_5c[2] = 'p';
  acStack_5c[3] = 'u';
  acStack_58[0] = 'b';
  acStack_58[1] = 'l';
  acStack_58[2] = 'i';
  acStack_58[3] = 'c';
  local_54 = 0;
  memset(auStack_53,0,0x2b);
  if ((DAT_0001d3f0 == (code *)0x0) || (DAT_0001d404 == (code *)0x0)) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6a,0x75,"e_sureware.c",700);
  }
  else {
    if (cVar1 == '\x01') {
      r = RSA_new_method(param_1);
      RSA_set_ex_data(r,DAT_0001d250,arg);
      r->flags = r->flags | 0x20;
      pBVar3 = BN_new();
      r->e = pBVar3;
      pBVar3 = BN_new();
      r->n = pBVar3;
      if ((r->e != (BIGNUM *)0x0) && (pBVar3 != (BIGNUM *)0x0)) {
        uVar8 = uVar7 >> 2;
        bn_expand2(r->e,uVar8);
        bn_expand2(r->n,uVar8);
        if ((uVar8 == r->e->dmax) && (uVar8 == r->n->dmax)) {
          iVar2 = (*DAT_0001d3f0)(local_68,param_2,uVar7,r->n->d,r->e->d);
          FUN_00011784(local_68,0x6a,iVar2);
          if (iVar2 == 1) {
            pBVar3 = r->e;
            uVar7 = extraout_r3;
            if (uVar8 == 0) {
              uVar7 = uVar8;
            }
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              uVar7 = uVar8;
              do {
                if (*puVar6 != 0) break;
                uVar7 = uVar7 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar7 != 0);
              pBVar3->top = uVar7;
            }
            pBVar5 = r->n;
            if (uVar7 == 0) {
              pBVar3->neg = 0;
            }
            pBVar5->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar5->d + uVar8 + 0x3fffffff;
              do {
                if (*puVar6 != 0) break;
                uVar8 = uVar8 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar8 != 0);
              pBVar5->top = uVar8;
            }
            if (uVar8 == 0) {
              pBVar5->neg = 0;
            }
            pEVar4 = EVP_PKEY_new();
            EVP_PKEY_assign(pEVar4,6,r);
            return pEVar4;
          }
          if (DAT_0001d3d0 == 0) {
            DAT_0001d3d0 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001d3d0,0x6a,0x81,"e_sureware.c",0x2d8);
        }
      }
      RSA_free(r);
      return (EVP_PKEY *)0x0;
    }
    if (cVar1 == '\x02') {
      d = DSA_new_method(param_1);
      DSA_set_ex_data(d,DAT_0001d248,arg);
      pBVar3 = BN_new();
      d->pub_key = pBVar3;
      pBVar3 = BN_new();
      d->p = pBVar3;
      pBVar3 = BN_new();
      d->q = pBVar3;
      pBVar3 = BN_new();
      d->g = pBVar3;
      if ((((d->pub_key != (BIGNUM *)0x0) && (d->p != (BIGNUM *)0x0)) && (d->q != (BIGNUM *)0x0)) &&
         (pBVar3 != (BIGNUM *)0x0)) {
        uVar8 = uVar7 >> 2;
        bn_expand2(d->pub_key,uVar8);
        bn_expand2(d->p,uVar8);
        bn_expand2(d->q,5);
        bn_expand2(d->g,uVar8);
        if (((uVar8 == d->pub_key->dmax) && (uVar8 == d->p->dmax)) &&
           ((d->q->dmax == 5 && (uVar8 == d->g->dmax)))) {
          iVar2 = (*DAT_0001d404)(local_68,param_2,uVar7,d->pub_key->d,d->p->d,d->q->d,d->g->d);
          FUN_00011784(local_68,0x6a,iVar2);
          if (iVar2 == 1) {
            pBVar3 = d->pub_key;
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              uVar7 = uVar8;
              do {
                if (*puVar6 != 0) break;
                uVar7 = uVar7 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar7 != 0);
              pBVar3->top = uVar7;
            }
            if (pBVar3->top == 0) {
              pBVar3->neg = 0;
            }
            pBVar3 = d->p;
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              uVar7 = uVar8;
              do {
                if (*puVar6 != 0) break;
                uVar7 = uVar7 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar7 != 0);
              pBVar3->top = uVar7;
            }
            if (pBVar3->top == 0) {
              pBVar3->neg = 0;
            }
            iVar2 = 5;
            pBVar3 = d->q;
            pBVar3->top = 5;
            puVar6 = pBVar3->d + 4;
            do {
              if (*puVar6 != 0) {
                pBVar3->top = iVar2;
                goto LAB_00013ac4;
              }
              iVar2 = iVar2 + -1;
              puVar6 = puVar6 + -1;
            } while (iVar2 != 0);
            pBVar3->top = 0;
            pBVar3->neg = 0;
LAB_00013ac4:
            pBVar3 = d->g;
            pBVar3->top = uVar8;
            if (uVar8 != 0) {
              puVar6 = pBVar3->d + uVar8 + 0x3fffffff;
              do {
                if (*puVar6 != 0) break;
                uVar8 = uVar8 - 1;
                puVar6 = puVar6 + -1;
              } while (uVar8 != 0);
              pBVar3->top = uVar8;
            }
            if (pBVar3->top == 0) {
              pBVar3->neg = 0;
            }
            pEVar4 = EVP_PKEY_new();
            EVP_PKEY_assign(pEVar4,0x74,d);
            return pEVar4;
          }
          FUN_00011968(0x6a,0x81,0x30a);
        }
      }
      DSA_free(d);
      return (EVP_PKEY *)0x0;
    }
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6a,0x80,"e_sureware.c",800);
  }
  return (EVP_PKEY *)0x0;
}



/* FUNCTION FUN_00014020 @ 00014020 */

size_t FUN_00014020(int param_1,undefined4 param_2,uchar *param_3,RSA *param_4,int param_5)

{
  void *pvVar1;
  size_t sVar2;
  uchar *f;
  size_t local_6c;
  char local_68 [4];
  char acStack_64 [4];
  char acStack_60 [4];
  char acStack_5c [4];
  char local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_68[0] = 'E';
  local_68[1] = 'N';
  local_68[2] = 'G';
  local_68[3] = 'I';
  acStack_64[0] = 'N';
  acStack_64[1] = 'E';
  acStack_64[2] = '_';
  acStack_64[3] = 'r';
  acStack_60[0] = 's';
  acStack_60[1] = 'a';
  acStack_60[2] = '_';
  acStack_60[3] = 'p';
  acStack_5c[0] = 'r';
  acStack_5c[1] = 'i';
  acStack_5c[2] = 'v';
  acStack_5c[3] = '_';
  local_54 = 0;
  local_50 = 0;
  local_58[0] = 'd';
  local_58[1] = 'e';
  local_58[2] = 'c';
  local_58[3] = '\0';
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if (DAT_0001d3f4 == (code *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6e,0x75,"e_sureware.c",0x38f);
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = RSA_get_ex_data(param_4,DAT_0001d250);
    if (pvVar1 == (void *)0x0) {
      if (DAT_0001d3d0 == 0) {
        DAT_0001d3d0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001d3d0,0x6e,0x69,"e_sureware.c",0x394);
      return 0;
    }
  }
  if (param_5 == 1) {
    sVar2 = (*DAT_0001d3f4)(local_68,param_1,param_2,&local_6c,param_3,pvVar1,1);
    FUN_00011784(local_68,0x6e,sVar2);
    if (sVar2 == 1) {
      sVar2 = local_6c;
    }
    return sVar2;
  }
  sVar2 = (*DAT_0001d3f4)(local_68,param_1,param_2,&local_6c,param_3,pvVar1,0);
  FUN_00011784(local_68,0x6e,sVar2);
  if (sVar2 != 1) {
    return sVar2;
  }
  f = CRYPTO_malloc(local_6c,"e_sureware.c",0x3ac);
  if (f == (uchar *)0x0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6e,0x41,"e_sureware.c",0x3ae);
    return 1;
  }
  memcpy(f,param_3,local_6c);
  if (param_5 == 3) {
    sVar2 = RSA_padding_check_none(param_3,local_6c,f,param_1,local_6c);
  }
  else if (param_5 == 4) {
    sVar2 = RSA_padding_check_PKCS1_OAEP(param_3,local_6c,f,local_6c,local_6c,(uchar *)0x0,0);
  }
  else {
    if (param_5 != 2) {
      if (DAT_0001d3d0 == 0) {
        DAT_0001d3d0 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001d3d0,0x6e,0x6b,"e_sureware.c",0x3c6);
      sVar2 = 1;
      goto LAB_00014224;
    }
    sVar2 = RSA_padding_check_SSLv23(param_3,local_6c,f,param_1,local_6c);
  }
  if ((int)sVar2 < 0) {
    if (DAT_0001d3d0 == 0) {
      DAT_0001d3d0 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001d3d0,0x6e,0x6a,"e_sureware.c",0x3cb);
  }
LAB_00014224:
  OPENSSL_cleanse(f,local_6c);
  CRYPTO_free(f);
  return sVar2;
}



/* FUNCTION v_check @ 00014390 */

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



/* FUNCTION bind_engine @ 000143a0 */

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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"sureware"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"sureware"), iVar2 == 0)) ||
      ((((iVar2 = ENGINE_set_name(param_1,"SureWare hardware engine support"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001d324), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&PTR_s_SureWare_DSA_method_0001d35c),
         iVar2 == 0 ||
         ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001d38c), iVar2 == 0 ||
          (iVar2 = ENGINE_set_RAND(param_1,(RAND_METHOD *)&PTR_FUN_0001d3b0), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_destroy_function(param_1,FUN_00011900), iVar2 == 0)))) ||
     ((((iVar2 = ENGINE_set_init_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_00013b58),
        iVar2 == 0 || (iVar2 = ENGINE_set_finish_function(param_1,FUN_00011a30), iVar2 == 0)) ||
       (iVar2 = ENGINE_set_ctrl_function(param_1,(ENGINE_CTRL_FUNC_PTR)&DAT_00012134), iVar2 == 0))
      || ((iVar2 = ENGINE_set_load_privkey_function(param_1,FUN_000134b0), iVar2 == 0 ||
          (iVar2 = ENGINE_set_load_pubkey_function(param_1,FUN_00012754), iVar2 == 0)))))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  if (pRVar3 != (RSA_METHOD *)0x0) {
    DAT_0001d328 = pRVar3->rsa_pub_enc;
    DAT_0001d32c = pRVar3->rsa_pub_dec;
  }
  pDVar4 = DSA_OpenSSL();
  if (pDVar4 != (DSA_METHOD *)0x0) {
    DAT_0001d368 = pDVar4->dsa_do_verify;
  }
  pDVar5 = DH_OpenSSL();
  if (pDVar5 != (DH_METHOD *)0x0) {
    DAT_0001d390 = pDVar5->generate_key;
    DAT_0001d394 = pDVar5->compute_key;
  }
  if (DAT_0001d3d0 == 0) {
    DAT_0001d3d0 = ERR_get_next_error_library();
  }
  if (DAT_0001d244 != 0) {
    DAT_0001d244 = 0;
    ERR_load_strings(DAT_0001d3d0,(ERR_STRING_DATA *)&DAT_0001d254);
    ERR_load_strings(DAT_0001d3d0,(ERR_STRING_DATA *)&DAT_0001d2cc);
    DAT_0001d314 = DAT_0001d3d0 << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_0001d314);
  }
  return 1;
}



/* FUNCTION _fini @ 00014678 */

void _fini(void)

{
  return;
}



/* FUNCTION RSA_padding_check_none @ 0001e000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_padding_check_none(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_free @ 0001e004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_free(DSA *r)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_id @ 0001e008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_SIG_new @ 0001e00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BIO_free @ 0001e010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_free(BIO *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_init @ 0001e014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_init(BIGNUM *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0001e018 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_locking_callback @ 0001e01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_padding_check_PKCS1_OAEP @ 0001e020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_padding_check_PKCS1_OAEP(uchar *to,int tlen,uchar *f,int fl,int rsa_len,uchar *p,int pl)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0001e024 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 0001e028 */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_init_function @ 0001e02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_get_static_state @ 0001e030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 0001e034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DH_OpenSSL @ 0001e038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 0001e03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION OPENSSL_cleanse @ 0001e040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OPENSSL_cleanse(void *ptr,size_t len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 0001e044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_malloc @ 0001e048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CRYPTO_malloc(int num,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0001e04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_get_ex_data @ 0001e050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * DSA_get_ex_data(DSA *d,int idx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_set_implementation @ 0001e054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_load_privkey_function @ 0001e058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_load_privkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpriv_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_finish_function @ 0001e05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_lock @ 0001e064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_lock(int mode,int type,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_RAND @ 0001e068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0001e06c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_PKCS1_SSLeay @ 0001e070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_free @ 0001e074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DSA @ 0001e078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_SIG_free @ 0001e07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DSA_SIG_free(DSA_SIG *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0001e080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_load @ 0001e084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_padding_check_SSLv23 @ 0001e088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_padding_check_SSLv23(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0001e08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_get_next_error_library @ 0001e090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_get_ex_new_index @ 0001e094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_get_ex_new_index
              (long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,undefined1 *free_func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_free @ 0001e098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RSA_free(RSA *r)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_OpenSSL @ 0001e09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_load_pubkey_function @ 0001e0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_load_pubkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpub_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bn_expand2 @ 0001e0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_new @ 0001e0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 0001e0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_mem_functions @ 0001e0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_name @ 0001e0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BIO_write @ 0001e0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_write(BIO *b,void *data,int len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_new_method @ 0001e0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA * DSA_new_method(ENGINE *engine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_add_lock @ 0001e0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_add_lock(int *pointer,int amount,int type,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_ctrl_function @ 0001e0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_destroy_function @ 0001e0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_load_strings @ 0001e0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_new @ 0001e0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_get_ex_data @ 0001e0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RSA_get_ex_data(RSA *r,int idx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_get_ex_new_index @ 0001e0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSA_get_ex_new_index
              (long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,undefined1 *free_func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 0001e0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_bind_func @ 0001e0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_assign @ 0001e0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_assign(EVP_PKEY *pkey,int type,void *key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_free @ 0001e0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DH @ 0001e0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_unload_strings @ 0001e0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_new_method @ 0001e0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new_method(ENGINE *engine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_RSA @ 0001e0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_set_ex_data @ 0001e0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_set_ex_data(RSA *r,int idx,void *arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0001e100 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_free @ 0001e104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0001e108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_set_ex_data @ 0001e10c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSA_set_ex_data(DSA *d,int idx,void *arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_add_error_data @ 0001e110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_add_error_data(int num,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_put_error @ 0001e114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0001e118 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_mod_mul @ 0001e11c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_mod_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m,BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


