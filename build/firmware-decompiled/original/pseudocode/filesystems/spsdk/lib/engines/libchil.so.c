/* Ghidra decompilation; not original vendor source. */
/* Program: libchil.so | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 000113a0 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = entry();
  return iVar1;
}



/* FUNCTION ENGINE_set_id @ 000113c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
  int iVar1;
  
  iVar1 = ENGINE_set_id(e,id);
  return iVar1;
}



/* FUNCTION BIO_free @ 000113cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_free(BIO *a)

{
  int iVar1;
  
  iVar1 = BIO_free(a);
  return iVar1;
}



/* FUNCTION CRYPTO_set_locking_callback @ 000113d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
  CRYPTO_set_locking_callback(func);
  return;
}



/* FUNCTION UI_dup_info_string @ 000113e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_dup_info_string(UI *ui,char *text)

{
  int iVar1;
  
  iVar1 = UI_dup_info_string(ui,text);
  return iVar1;
}



/* FUNCTION ENGINE_set_init_function @ 000113fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_init_function(e,init_f);
  return iVar1;
}



/* FUNCTION UI_dup_input_boolean @ 00011408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_dup_input_boolean
              (UI *ui,char *prompt,char *action_desc,char *ok_chars,char *cancel_chars,int flags,
              char *result_buf)

{
  int iVar1;
  
  iVar1 = UI_dup_input_boolean(ui,prompt,action_desc,ok_chars,cancel_chars,flags,result_buf);
  return iVar1;
}



/* FUNCTION ENGINE_get_static_state @ 00011414 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
  void *pvVar1;
  
  pvVar1 = ENGINE_get_static_state();
  return pvVar1;
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 00011420 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
  CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function);
  return;
}



/* FUNCTION DH_OpenSSL @ 0001142c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
  DH_METHOD *pDVar1;
  
  pDVar1 = DH_OpenSSL();
  return pDVar1;
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 00011438 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 00011444 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  CRYPTO_set_dynlock_create_callback(dyn_create_function);
  return;
}



/* FUNCTION CRYPTO_malloc @ 00011450 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CRYPTO_malloc(int num,char *file,int line)

{
  void *pvVar1;
  
  pvVar1 = CRYPTO_malloc(num,file,line);
  return pvVar1;
}



/* FUNCTION CRYPTO_destroy_dynlockid @ 0001145c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_destroy_dynlockid(int i)

{
  CRYPTO_destroy_dynlockid(i);
  return;
}



/* FUNCTION UI_ctrl @ 00011468 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_ctrl(UI *ui,int cmd,long i,void *p,f *f)

{
  int iVar1;
  
  iVar1 = UI_ctrl(ui,cmd,i,p,f);
  return iVar1;
}



/* FUNCTION ERR_set_implementation @ 00011474 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;
  
  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}



/* FUNCTION ENGINE_set_load_privkey_function @ 00011480 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_load_privkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpriv_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_load_privkey_function(e,loadpriv_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_finish_function @ 0001148c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_finish_function(e,finish_f);
  return iVar1;
}



/* FUNCTION UI_construct_prompt @ 00011498 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * UI_construct_prompt(UI *ui_method,char *object_desc,char *object_name)

{
  char *pcVar1;
  
  pcVar1 = UI_construct_prompt(ui_method,object_desc,object_name);
  return pcVar1;
}



/* FUNCTION CRYPTO_lock @ 000114a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_lock(int mode,int type,char *file,int line)

{
  CRYPTO_lock(mode,type,file,line);
  return;
}



/* FUNCTION ENGINE_set_RAND @ 000114b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_RAND(e,rand_meth);
  return iVar1;
}



/* FUNCTION RSA_PKCS1_SSLeay @ 000114bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  RSA_METHOD *pRVar1;
  
  pRVar1 = RSA_PKCS1_SSLeay();
  return pRVar1;
}



/* FUNCTION CRYPTO_free @ 000114c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}



/* FUNCTION UI_process @ 000114d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_process(UI *ui)

{
  int iVar1;
  
  iVar1 = UI_process(ui);
  return iVar1;
}



/* FUNCTION ENGINE_set_cmd_defns @ 000114e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  int iVar1;
  
  iVar1 = ENGINE_set_cmd_defns(e,defns);
  return iVar1;
}



/* FUNCTION strlen @ 000114ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION DSO_load @ 000114f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  DSO *pDVar1;
  
  pDVar1 = DSO_load(dso,filename,meth,flags);
  return pDVar1;
}



/* FUNCTION BUF_strdup @ 00011504 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
  char *pcVar1;
  
  pcVar1 = BUF_strdup(str);
  return pcVar1;
}



/* FUNCTION ERR_get_next_error_library @ 00011510 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
  int iVar1;
  
  iVar1 = ERR_get_next_error_library();
  return iVar1;
}



/* FUNCTION RSA_new @ 0001151c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new(void)

{
  RSA *pRVar1;
  
  pRVar1 = RSA_new();
  return pRVar1;
}



/* FUNCTION RSA_get_ex_new_index @ 00011528 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_get_ex_new_index
              (long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,undefined1 *free_func)

{
  int iVar1;
  
  iVar1 = RSA_get_ex_new_index(argl,argp,new_func,dup_func,free_func);
  return iVar1;
}



/* FUNCTION RSA_free @ 00011534 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RSA_free(RSA *r)

{
  RSA_free(r);
  return;
}



/* FUNCTION BIO_snprintf @ 00011540 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_snprintf(char *buf,size_t n,char *format,...)

{
  int iVar1;
  
  iVar1 = BIO_snprintf(buf,n,format);
  return iVar1;
}



/* FUNCTION ENGINE_set_load_pubkey_function @ 0001154c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_load_pubkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpub_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_load_pubkey_function(e,loadpub_f);
  return iVar1;
}



/* FUNCTION bn_expand2 @ 00011558 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
  BIGNUM *pBVar1;
  
  pBVar1 = bn_expand2(a,words);
  return pBVar1;
}



/* FUNCTION BN_new @ 00011564 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_new();
  return pBVar1;
}



/* FUNCTION CRYPTO_get_dynlock_lock_callback @ 00011570 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_get_dynlock_lock_callback(int mode,CRYPTO_dynlock_value *l,char *file,int line)

{
  CRYPTO_get_dynlock_lock_callback(mode,l,file,line);
  return;
}



/* FUNCTION UI_add_user_data @ 0001157c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UI_add_user_data(UI *ui,void *user_data)

{
  void *pvVar1;
  
  pvVar1 = UI_add_user_data(ui,user_data);
  return pvVar1;
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 00011588 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
  CRYPTO_set_add_lock_callback(func);
  return;
}



/* FUNCTION CRYPTO_set_mem_functions @ 00011594 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_mem_functions(m,r,f);
  return iVar1;
}



/* FUNCTION EVP_PKEY_free @ 000115a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_free(EVP_PKEY *pkey)

{
  EVP_PKEY_free(pkey);
  return;
}



/* FUNCTION ENGINE_set_name @ 000115ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
  int iVar1;
  
  iVar1 = ENGINE_set_name(e,name);
  return iVar1;
}



/* FUNCTION CRYPTO_get_dynlock_create_callback @ 000115b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CRYPTO_dynlock_value * CRYPTO_get_dynlock_create_callback(char *file,int line)

{
  CRYPTO_dynlock_value *pCVar1;
  
  pCVar1 = CRYPTO_get_dynlock_create_callback(file,line);
  return pCVar1;
}



/* FUNCTION UI_new_method @ 000115c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI * UI_new_method(UI_METHOD *method)

{
  UI *pUVar1;
  
  pUVar1 = UI_new_method(method);
  return pUVar1;
}



/* FUNCTION CRYPTO_get_new_dynlockid @ 000115d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_get_new_dynlockid(void)

{
  int iVar1;
  
  iVar1 = CRYPTO_get_new_dynlockid();
  return iVar1;
}



/* FUNCTION BIO_printf @ 000115dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_printf(BIO *bio,char *format,...)

{
  int iVar1;
  
  iVar1 = BIO_printf(bio,format);
  return iVar1;
}



/* FUNCTION CRYPTO_get_dynlock_destroy_callback @ 000115e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_get_dynlock_destroy_callback(CRYPTO_dynlock_value *l,char *file,int line)

{
  CRYPTO_get_dynlock_destroy_callback(l,file,line);
  return;
}



/* FUNCTION CRYPTO_add_lock @ 000115f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_add_lock(int *pointer,int amount,int type,char *file,int line)

{
  int iVar1;
  
  iVar1 = CRYPTO_add_lock(pointer,amount,type,file,line);
  return iVar1;
}



/* FUNCTION ENGINE_set_ctrl_function @ 00011600 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_ctrl_function(e,ctrl_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_destroy_function @ 0001160c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_destroy_function(e,destroy_f);
  return iVar1;
}



/* FUNCTION ERR_load_strings @ 00011618 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_load_strings(lib,str);
  return;
}



/* FUNCTION EVP_PKEY_new @ 00011624 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
  EVP_PKEY *pEVar1;
  
  pEVar1 = EVP_PKEY_new();
  return pEVar1;
}



/* FUNCTION RSA_get_ex_data @ 00011630 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RSA_get_ex_data(RSA *r,int idx)

{
  void *pvVar1;
  
  pvVar1 = RSA_get_ex_data(r,idx);
  return pvVar1;
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 0001163c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_ex_data_implementation(i);
  return iVar1;
}



/* FUNCTION DSO_bind_func @ 00011648 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
  DSO_FUNC_TYPE pDVar1;
  
  pDVar1 = DSO_bind_func(dso,symname);
  return pDVar1;
}



/* FUNCTION EVP_PKEY_assign @ 00011654 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_assign(EVP_PKEY *pkey,int type,void *key)

{
  int iVar1;
  
  iVar1 = EVP_PKEY_assign(pkey,type,key);
  return iVar1;
}



/* FUNCTION DSO_free @ 00011660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
  int iVar1;
  
  iVar1 = DSO_free(dso);
  return iVar1;
}



/* FUNCTION ENGINE_set_DH @ 0001166c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DH(e,dh_meth);
  return iVar1;
}



/* FUNCTION ERR_unload_strings @ 00011678 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_unload_strings(lib,str);
  return;
}



/* FUNCTION RSA_new_method @ 00011684 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new_method(ENGINE *engine)

{
  RSA *pRVar1;
  
  pRVar1 = RSA_new_method(engine);
  return pRVar1;
}



/* FUNCTION ENGINE_set_RSA @ 00011690 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_RSA(e,rsa_meth);
  return iVar1;
}



/* FUNCTION RSA_set_ex_data @ 0001169c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_set_ex_data(RSA *r,int idx,void *arg)

{
  int iVar1;
  
  iVar1 = RSA_set_ex_data(r,idx,arg);
  return iVar1;
}



/* FUNCTION UI_free @ 000116a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_free(UI *ui)

{
  UI_free(ui);
  return;
}



/* FUNCTION strcmp @ 000116b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION ERR_add_error_data @ 000116c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_add_error_data(int num,...)

{
  ERR_add_error_data(num);
  return;
}



/* FUNCTION ERR_put_error @ 000116cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}



/* FUNCTION __cxa_finalize @ 000116d8 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION UI_add_input_string @ 000116e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_add_input_string(UI *ui,char *prompt,int flags,char *result_buf,int minsize,int maxsize)

{
  int iVar1;
  
  iVar1 = UI_add_input_string(ui,prompt,flags,result_buf,minsize,maxsize);
  return iVar1;
}



/* FUNCTION entry @ 000116f0 */

/* WARNING: Removing unreachable block (ram,0x00011704) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011714 @ 00011714 */

/* WARNING: Removing unreachable block (ram,0x00011740) */
/* WARNING: Removing unreachable block (ram,0x0001174c) */
/* WARNING: Removing unreachable block (ram,0x00011750) */

void FUN_00011714(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000117c4 */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001c498);
    FUN_00011714();
    __bss_start__ = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001182c */

/* WARNING: Removing unreachable block (ram,0x00011798) */
/* WARNING: Removing unreachable block (ram,0x000117a4) */
/* WARNING: Removing unreachable block (ram,0x000117a8) */

void _INIT_0(void)

{
  if (DAT_0001c1fc != 0) {
    _Jv_RegisterClasses();
  }
  return;
}



/* FUNCTION FUN_00011938 @ 00011938 */

int FUN_00011938(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CRYPTO_get_new_dynlockid();
  *param_1 = uVar1;
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}



/* FUNCTION FUN_00011954 @ 00011954 */

undefined4 FUN_00011954(void)

{
  if (DAT_0001c650 != (void *)0x0) {
    CRYPTO_free(DAT_0001c650);
  }
  DAT_0001c650 = (void *)0x0;
  if (DAT_0001c49c == 0) {
    ERR_unload_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4a4);
    ERR_unload_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4fc);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001c574);
    DAT_0001c49c = 1;
  }
  return 1;
}



/* FUNCTION FUN_000119dc @ 000119dc */

undefined4 FUN_000119dc(RSA *param_1)

{
  undefined4 *ptr;
  
  ptr = RSA_get_ex_data(param_1,DAT_0001c4a0);
  if (ptr != (undefined4 *)0x0) {
    (*DAT_0001c658)(*ptr,0);
    CRYPTO_free(ptr);
    RSA_set_ex_data(param_1,DAT_0001c4a0,(void *)0x0);
  }
  return 1;
}



/* FUNCTION FUN_00011a3c @ 00011a3c */

bool FUN_00011a3c(void)

{
  undefined1 *local_410;
  undefined4 local_40c;
  undefined1 auStack_408 [1024];
  
  local_410 = auStack_408;
  local_40c = 0x400;
  DAT_0001c66c = (*DAT_0001c65c)(&DAT_0001c584,0x54,&local_410,&DAT_0001c660);
  return DAT_0001c66c != 0;
}



/* FUNCTION FUN_00011be4 @ 00011be4 */

undefined4 FUN_00011be4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *local_418;
  undefined4 local_414;
  undefined1 auStack_410 [1028];
  
  local_418 = auStack_410;
  local_414 = 0x400;
  if (DAT_0001c66c == 0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6c,0x6a,"e_chil.c",0x475);
    return 0;
  }
  iVar1 = (*DAT_0001c690)(DAT_0001c66c,param_1,param_2,&local_418);
  if (-1 < iVar1) {
    return 1;
  }
  if (iVar1 == -2) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6c,0x70,"e_chil.c",0x480);
  }
  else {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6c,0x6f,"e_chil.c",0x482);
  }
  ERR_add_error_data(1,local_418);
  return 0;
}



/* FUNCTION FUN_00011d28 @ 00011d28 */

undefined4
FUN_00011d28(BIGNUM *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6,int *param_7)

{
  BIGNUM *pBVar1;
  int iVar2;
  undefined4 uVar3;
  ulong *puVar4;
  uint uVar5;
  undefined1 *local_450;
  undefined4 local_44c;
  undefined4 local_448;
  int local_444;
  undefined4 local_440;
  int local_43c;
  undefined4 local_438;
  int local_434;
  ulong *local_430;
  uint local_42c;
  undefined1 auStack_428 [1028];
  
  local_450 = auStack_428;
  local_44c = 0x400;
  if (DAT_0001c66c == 0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6b,0x6a,"e_chil.c",0x3a8);
    return 0;
  }
  pBVar1 = bn_expand2(param_1,*param_7);
  if (pBVar1 == (BIGNUM *)0x0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6b,0x41,"e_chil.c",0x3ad);
    uVar3 = 0;
  }
  else {
    local_440 = *param_4;
    local_438 = *param_6;
    local_430 = param_1->d;
    local_434 = *param_7 << 2;
    local_448 = *param_2;
    local_444 = *param_3 << 2;
    local_42c = param_1->dmax << 2;
    local_43c = *param_5 << 2;
    iVar2 = (*DAT_0001c67c)(DAT_0001c66c,local_448,local_444,local_440,local_43c,local_438,local_434
                            ,&local_430,&local_450);
    uVar5 = local_42c >> 2;
    param_1->top = uVar5;
    if (uVar5 != 0) {
      puVar4 = param_1->d + uVar5 + 0x3fffffff;
      do {
        if (*puVar4 != 0) {
          param_1->top = uVar5;
          if (uVar5 == 0) goto LAB_00011e48;
          goto LAB_00011e50;
        }
        uVar5 = uVar5 - 1;
        puVar4 = puVar4 + -1;
      } while (uVar5 != 0);
      param_1->top = 0;
    }
LAB_00011e48:
    param_1->neg = 0;
LAB_00011e50:
    if (iVar2 < 0) {
      if (iVar2 == -2) {
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x6b,0x70,"e_chil.c",0x3c2);
      }
      else {
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x6b,0x6f,"e_chil.c",0x3c4);
      }
      ERR_add_error_data(1,local_450);
      return 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* FUNCTION FUN_00011fe8 @ 00011fe8 */

void FUN_00011fe8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  FUN_00011d28(param_1,param_2,param_2 + 4,param_3,param_3 + 4,param_4,param_4 + 4);
  return;
}



/* FUNCTION FUN_000124d4 @ 000124d4 */

undefined4 FUN_000124d4(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  DSO_FUNC_TYPE pDVar4;
  DSO_FUNC_TYPE pDVar5;
  DSO_FUNC_TYPE pDVar6;
  DSO_FUNC_TYPE pDVar7;
  DSO_FUNC_TYPE pDVar8;
  DSO_FUNC_TYPE file;
  int iVar9;
  CRYPTO_dynlock_value *mode;
  CRYPTO_dynlock_value *l;
  int extraout_r0;
  char *filename;
  CRYPTO_dynlock_value *l_00;
  char *file_00;
  char *file_01;
  int line;
  int line_00;
  
  if (DAT_0001c670 == (DSO *)0x0) {
    filename = DAT_0001c650;
    if (DAT_0001c650 == (char *)0x0) {
      filename = "nfhwcrhk";
    }
    DAT_0001c670 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001c670 == (DSO *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x67,0x68,"e_chil.c",0x22c);
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_Init");
      if (((((pDVar1 == (DSO_FUNC_TYPE)0x0) ||
            (pDVar2 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_Finish"),
            pDVar2 == (DSO_FUNC_TYPE)0x0)) ||
           (pDVar3 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_ModExp"), pDVar3 == (DSO_FUNC_TYPE)0x0
           )) || (((pDVar4 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RSA"),
                   pDVar4 == (DSO_FUNC_TYPE)0x0 ||
                   (pDVar5 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RSALoadKey"),
                   pDVar5 == (DSO_FUNC_TYPE)0x0)) ||
                  ((pDVar6 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RSAGetPublicKey"),
                   pDVar6 == (DSO_FUNC_TYPE)0x0 ||
                   ((pDVar7 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RSAUnloadKey"),
                    pDVar7 == (DSO_FUNC_TYPE)0x0 ||
                    (pDVar8 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RandomBytes"),
                    pDVar8 == (DSO_FUNC_TYPE)0x0)))))))) ||
         (file = DSO_bind_func(DAT_0001c670,"HWCryptoHook_ModExpCRT"), file == (DSO_FUNC_TYPE)0x0))
      {
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x67,0x68,"e_chil.c",0x243);
      }
      else {
        DAT_0001c658 = pDVar7;
        DAT_0001c65c = pDVar1;
        DAT_0001c674 = pDVar2;
        DAT_0001c67c = pDVar3;
        DAT_0001c680 = pDVar4;
        DAT_0001c684 = pDVar5;
        DAT_0001c688 = pDVar6;
        DAT_0001c68c = file;
        DAT_0001c690 = pDVar8;
        if ((((DAT_0001c694 == 0) &&
             (mode = CRYPTO_get_dynlock_create_callback((char *)file,0),
             mode != (CRYPTO_dynlock_value *)0x0)) &&
            (CRYPTO_get_dynlock_lock_callback((int)mode,l_00,file_01,line_00),
            l != (CRYPTO_dynlock_value *)0x0)) &&
           (CRYPTO_get_dynlock_destroy_callback(l,file_00,line), extraout_r0 != 0)) {
          DAT_0001c5a4 = FUN_00011938;
          DAT_0001c5a8 = &LAB_00011898;
          DAT_0001c5ac = &LAB_0001187c;
          DAT_0001c5b0 = &LAB_00011930;
        }
        iVar9 = FUN_00011a3c();
        if (iVar9 != 0) {
          if (DAT_0001c4a0 == -1) {
            DAT_0001c4a0 = RSA_get_ex_new_index
                                     (0,"nFast HWCryptoHook RSA key handle",(undefined1 *)0x0,
                                      (undefined1 *)0x0,(undefined1 *)0x0);
            return 1;
          }
          return 1;
        }
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x67,0x71,"e_chil.c",0x266);
      }
    }
  }
  else {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x67,100,"e_chil.c",0x226);
  }
  if (DAT_0001c670 != (DSO *)0x0) {
    DSO_free(DAT_0001c670);
  }
  DAT_0001c690 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c68c = (DSO_FUNC_TYPE)0x0;
  DAT_0001c688 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c684 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c680 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c67c = (DSO_FUNC_TYPE)0x0;
  DAT_0001c674 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c670 = (DSO *)0x0;
  DAT_0001c65c = (DSO_FUNC_TYPE)0x0;
  DAT_0001c658 = (DSO_FUNC_TYPE)0x0;
  return 0;
}



/* FUNCTION FUN_00012cc8 @ 00012cc8 */

undefined4 FUN_00012cc8(BIGNUM *param_1,undefined4 *param_2,RSA *param_3)

{
  undefined4 *puVar1;
  BIGNUM *pBVar2;
  int iVar3;
  ulong *puVar4;
  uint uVar5;
  undefined1 *local_468;
  undefined4 local_464;
  undefined4 local_460;
  int local_45c;
  ulong *local_458;
  int local_454;
  ulong *local_450;
  int local_44c;
  ulong *local_448;
  int local_444;
  ulong *local_440;
  int local_43c;
  ulong *local_438;
  int local_434;
  ulong *local_430;
  uint local_42c;
  undefined1 auStack_428 [1028];
  
  local_468 = auStack_428;
  local_464 = 0x400;
  if (DAT_0001c66c == 0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x6d,0x6a,"e_chil.c",0x3dc);
    return 0;
  }
  puVar1 = RSA_get_ex_data(param_3,DAT_0001c4a0);
  if (puVar1 == (undefined4 *)0x0) {
    if ((((param_3->p == (BIGNUM *)0x0) || (param_3->q == (BIGNUM *)0x0)) ||
        (param_3->dmp1 == (BIGNUM *)0x0)) ||
       ((param_3->dmq1 == (BIGNUM *)0x0 || (param_3->iqmp == (BIGNUM *)0x0)))) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x69,"e_chil.c",0x414);
      return 0;
    }
    pBVar2 = bn_expand2(param_1,param_3->n->top);
    if (pBVar2 == (BIGNUM *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x41,"e_chil.c",0x41a);
      return 0;
    }
    local_450 = param_3->q->d;
    local_44c = param_3->q->top << 2;
    local_458 = param_3->p->d;
    local_454 = param_3->p->top << 2;
    local_448 = param_3->dmp1->d;
    local_444 = param_3->dmp1->top << 2;
    local_440 = param_3->dmq1->d;
    local_43c = param_3->dmq1->top << 2;
    local_438 = param_3->iqmp->d;
    local_434 = param_3->iqmp->top << 2;
    local_460 = *param_2;
    local_42c = param_1->dmax << 2;
    local_45c = param_2[1] << 2;
    local_430 = param_1->d;
    iVar3 = (*DAT_0001c68c)(DAT_0001c66c,local_460,local_45c,local_458,local_454,local_450,local_44c
                            ,local_448,local_444,local_440,local_43c,local_438,local_434,&local_430,
                            &local_468);
    uVar5 = local_42c >> 2;
    param_1->top = uVar5;
    if (uVar5 != 0) {
      puVar4 = param_1->d + uVar5 + 0x3fffffff;
      do {
        if (*puVar4 != 0) {
          param_1->top = uVar5;
          if (uVar5 == 0) goto LAB_00013008;
          goto LAB_00013010;
        }
        uVar5 = uVar5 - 1;
        puVar4 = puVar4 + -1;
      } while (uVar5 != 0);
      param_1->top = 0;
    }
LAB_00013008:
    param_1->neg = 0;
LAB_00013010:
    if (-1 < iVar3) {
      return 1;
    }
    if (iVar3 == -2) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x70,"e_chil.c",0x435);
    }
    else {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x6f,"e_chil.c",0x438);
    }
  }
  else {
    if (param_3->n == (BIGNUM *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x69,"e_chil.c",0x3ec);
      return 0;
    }
    pBVar2 = bn_expand2(param_1,param_3->n->top);
    if (pBVar2 == (BIGNUM *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x41,"e_chil.c",0x3f2);
      return 0;
    }
    local_430 = param_1->d;
    local_438 = (ulong *)*param_2;
    local_42c = param_1->dmax << 2;
    local_434 = param_2[1] << 2;
    iVar3 = (*DAT_0001c680)(local_438,local_434,*puVar1,&local_430,&local_468);
    uVar5 = local_42c >> 2;
    param_1->top = uVar5;
    if (uVar5 != 0) {
      puVar4 = param_1->d + uVar5 + 0x3fffffff;
      do {
        if (*puVar4 != 0) {
          param_1->top = uVar5;
          if (uVar5 == 0) goto LAB_00012dc0;
          goto LAB_00012dc8;
        }
        uVar5 = uVar5 - 1;
        puVar4 = puVar4 + -1;
      } while (uVar5 != 0);
      param_1->top = 0;
    }
LAB_00012dc0:
    param_1->neg = 0;
LAB_00012dc8:
    if (-1 < iVar3) {
      return 1;
    }
    if (iVar3 == -2) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x70,"e_chil.c",0x407);
    }
    else {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x6d,0x6f,"e_chil.c",0x40a);
    }
  }
  ERR_add_error_data(1,local_468);
  return 0;
}



/* FUNCTION FUN_0001323c @ 0001323c */

EVP_PKEY * FUN_0001323c(ENGINE *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *arg;
  int iVar1;
  RSA *r;
  BIGNUM *pBVar2;
  EVP_PKEY *pkey;
  ulong *puVar3;
  BIGNUM *pBVar4;
  uint uVar5;
  ulong *local_448;
  uint local_444;
  ulong *local_440;
  uint local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined1 auStack_428 [1028];
  
  local_438 = auStack_428;
  local_434 = 0x400;
  if (DAT_0001c66c == 0) {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x69,0x6a,"e_chil.c",0x316);
  }
  else {
    arg = CRYPTO_malloc(4,"e_chil.c",0x31a);
    if (arg == (int *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x31c);
    }
    else {
      local_430 = param_3;
      local_42c = param_4;
      iVar1 = (*DAT_0001c684)(DAT_0001c66c,param_2,arg,&local_438,&local_430);
      if (iVar1 == 0) {
        if (*arg == 0) {
          if (DAT_0001c654 == 0) {
            DAT_0001c654 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001c654,0x69,0x6d,"e_chil.c",0x327);
        }
        else {
          r = RSA_new_method(param_1);
          if (r == (RSA *)0x0) {
            if (DAT_0001c654 == 0) {
              DAT_0001c654 = ERR_get_next_error_library();
            }
            ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x32e);
          }
          else {
            RSA_set_ex_data(r,DAT_0001c4a0,arg);
            pBVar2 = BN_new();
            r->e = pBVar2;
            pBVar2 = BN_new();
            pBVar4 = r->e;
            r->n = pBVar2;
            if ((pBVar4 == (BIGNUM *)0x0) || (pBVar2 == (BIGNUM *)0x0)) {
              if (DAT_0001c654 == 0) {
                DAT_0001c654 = ERR_get_next_error_library();
              }
              ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x335);
            }
            else {
              local_448 = pBVar4->d;
              local_440 = pBVar2->d;
              local_444 = pBVar4->dmax << 2;
              local_43c = pBVar2->dmax << 2;
              iVar1 = *arg;
              r->flags = r->flags | 0x20;
              iVar1 = (*DAT_0001c688)(iVar1,&local_440,&local_448,&local_438);
              if (iVar1 == -3) {
                pBVar2 = bn_expand2(r->e,local_444 >> 2);
                if (pBVar2 == (BIGNUM *)0x0) {
                  if (DAT_0001c654 == 0) {
                    DAT_0001c654 = ERR_get_next_error_library();
                  }
                  ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x343);
                }
                else {
                  pBVar2 = bn_expand2(r->n,local_43c >> 2);
                  if (pBVar2 == (BIGNUM *)0x0) {
                    if (DAT_0001c654 == 0) {
                      DAT_0001c654 = ERR_get_next_error_library();
                    }
                    ERR_put_error(DAT_0001c654,0x69,0x41,"e_chil.c",0x347);
                  }
                  else {
                    local_448 = r->e->d;
                    local_440 = r->n->d;
                    local_444 = r->e->dmax << 2;
                    local_43c = r->n->dmax << 2;
                    iVar1 = (*DAT_0001c688)(*arg,&local_440,&local_448,&local_438);
                    if (iVar1 == 0) {
                      pBVar2 = r->e;
                      uVar5 = local_444 >> 2;
                      pBVar2->top = uVar5;
                      if (uVar5 != 0) {
                        puVar3 = pBVar2->d + uVar5 + 0x3fffffff;
                        do {
                          if (*puVar3 != 0) {
                            pBVar2->top = uVar5;
                            if (uVar5 != 0) goto LAB_00013514;
                            goto LAB_0001350c;
                          }
                          uVar5 = uVar5 - 1;
                          puVar3 = puVar3 + -1;
                        } while (uVar5 != 0);
                        pBVar2->top = 0;
                      }
LAB_0001350c:
                      pBVar2->neg = 0;
LAB_00013514:
                      pBVar2 = r->n;
                      uVar5 = local_43c >> 2;
                      pBVar2->top = uVar5;
                      if (uVar5 != 0) {
                        puVar3 = pBVar2->d + uVar5 + 0x3fffffff;
                        do {
                          if (*puVar3 != 0) {
                            pBVar2->top = uVar5;
                            if (uVar5 != 0) goto LAB_00013558;
                            goto LAB_00013550;
                          }
                          uVar5 = uVar5 - 1;
                          puVar3 = puVar3 + -1;
                        } while (uVar5 != 0);
                        pBVar2->top = 0;
                      }
LAB_00013550:
                      pBVar2->neg = 0;
LAB_00013558:
                      pkey = EVP_PKEY_new();
                      if (pkey != (EVP_PKEY *)0x0) {
                        EVP_PKEY_assign(pkey,6,r);
                        return pkey;
                      }
                      if (DAT_0001c654 == 0) {
                        DAT_0001c654 = ERR_get_next_error_library();
                      }
                      ERR_put_error(DAT_0001c654,0x69,0x66,"e_chil.c",0x359);
                    }
                    else {
                      if (DAT_0001c654 == 0) {
                        DAT_0001c654 = ERR_get_next_error_library();
                      }
                      ERR_put_error(DAT_0001c654,0x69,0x66,"e_chil.c",0x34e);
                      ERR_add_error_data(1,local_438);
                    }
                  }
                }
              }
              else {
                if (DAT_0001c654 == 0) {
                  DAT_0001c654 = ERR_get_next_error_library();
                }
                ERR_put_error(DAT_0001c654,0x69,0x66,"e_chil.c",0x33d);
                ERR_add_error_data(1,local_438);
              }
            }
            RSA_free(r);
          }
        }
      }
      else {
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x69,0x66,"e_chil.c",0x322);
        ERR_add_error_data(1,local_438);
      }
    }
  }
  return (EVP_PKEY *)0x0;
}



/* FUNCTION FUN_000137e4 @ 000137e4 */

EVP_PKEY * FUN_000137e4(void)

{
  EVP_PKEY *pkey;
  RSA *pRVar1;
  RSA *r;
  BIGNUM *pBVar2;
  
  pkey = (EVP_PKEY *)FUN_0001323c();
  if (pkey == (EVP_PKEY *)0x0) {
    return (EVP_PKEY *)0x0;
  }
  if (pkey->type == 6) {
    CRYPTO_lock(9,10,"e_chil.c",0x37c);
    r = (pkey->pkey).rsa;
    pRVar1 = RSA_new();
    (pkey->pkey).rsa = pRVar1;
    pBVar2 = r->e;
    pRVar1->n = r->n;
    pRVar1->e = pBVar2;
    r->n = (BIGNUM *)0x0;
    r->e = (BIGNUM *)0x0;
    CRYPTO_lock(10,10,"e_chil.c",899);
    RSA_free(r);
    return pkey;
  }
  if (DAT_0001c654 == 0) {
    DAT_0001c654 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0001c654,0x6a,0x67,"e_chil.c",0x38a);
  EVP_PKEY_free(pkey);
  return (EVP_PKEY *)0x0;
}



/* FUNCTION v_check @ 000138dc */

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



/* FUNCTION bind_engine @ 000138ec */

undefined4 bind_engine(ENGINE *param_1,char *param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  RSA_METHOD *pRVar3;
  DH_METHOD *pDVar4;
  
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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"chil"), iVar2 != 0)) &&
       (iVar2 = strcmp(param_2,"ncipher"), iVar2 != 0)) ||
      (((iVar2 = ENGINE_set_id(param_1,"chil"), iVar2 == 0 ||
        (iVar2 = ENGINE_set_name(param_1,"CHIL hardware engine support"), iVar2 == 0)) ||
       ((iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001c5d8), iVar2 == 0 ||
        ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001c610), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RAND(param_1,(RAND_METHOD *)&DAT_0001c634), iVar2 == 0)))))))) ||
     ((iVar2 = ENGINE_set_destroy_function(param_1,FUN_00011954), iVar2 == 0 ||
      (((((iVar2 = ENGINE_set_init_function(param_1,FUN_000124d4), iVar2 == 0 ||
          (iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_00011aa0),
          iVar2 == 0)) ||
         (iVar2 = ENGINE_set_ctrl_function(param_1,(ENGINE_CTRL_FUNC_PTR)&DAT_00012018), iVar2 == 0)
         ) || ((iVar2 = ENGINE_set_load_privkey_function(param_1,FUN_0001323c), iVar2 == 0 ||
               (iVar2 = ENGINE_set_load_pubkey_function(param_1,FUN_000137e4), iVar2 == 0)))) ||
       (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001c200), iVar2 == 0)))))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_0001c5dc = pRVar3->rsa_pub_enc;
  DAT_0001c5e0 = pRVar3->rsa_pub_dec;
  DAT_0001c5e4 = pRVar3->rsa_priv_enc;
  DAT_0001c5e8 = pRVar3->rsa_priv_dec;
  pDVar4 = DH_OpenSSL();
  DAT_0001c614 = pDVar4->generate_key;
  DAT_0001c618 = pDVar4->compute_key;
  if (DAT_0001c654 == 0) {
    DAT_0001c654 = ERR_get_next_error_library();
  }
  if (DAT_0001c49c != 0) {
    DAT_0001c49c = 0;
    ERR_load_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4a4);
    ERR_load_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4fc);
    DAT_0001c574 = DAT_0001c654 << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_0001c574);
  }
  return 1;
}



/* FUNCTION _fini @ 00013bc4 */

void _fini(void)

{
  return;
}



/* FUNCTION ENGINE_set_id @ 0001d000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BIO_free @ 0001d004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_free(BIO *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0001d008 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_locking_callback @ 0001d00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION UI_dup_info_string @ 0001d010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_dup_info_string(UI *ui,char *text)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0001d014 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 0001d018 */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_init_function @ 0001d01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION UI_dup_input_boolean @ 0001d020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_dup_input_boolean
              (UI *ui,char *prompt,char *action_desc,char *ok_chars,char *cancel_chars,int flags,
              char *result_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_get_static_state @ 0001d024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 0001d028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DH_OpenSSL @ 0001d02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 0001d030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 0001d034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_malloc @ 0001d038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CRYPTO_malloc(int num,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_destroy_dynlockid @ 0001d03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_destroy_dynlockid(int i)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION UI_ctrl @ 0001d040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_ctrl(UI *ui,int cmd,long i,void *p,f *f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_set_implementation @ 0001d044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_load_privkey_function @ 0001d048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_load_privkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpriv_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_finish_function @ 0001d04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION UI_construct_prompt @ 0001d054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * UI_construct_prompt(UI *ui_method,char *object_desc,char *object_name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_lock @ 0001d058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_lock(int mode,int type,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_RAND @ 0001d05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0001d060 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_PKCS1_SSLeay @ 0001d064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_free @ 0001d068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION UI_process @ 0001d06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_process(UI *ui)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_cmd_defns @ 0001d070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0001d074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_load @ 0001d078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BUF_strdup @ 0001d07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_get_next_error_library @ 0001d080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_new @ 0001d084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_get_ex_new_index @ 0001d088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_get_ex_new_index
              (long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,undefined1 *free_func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_free @ 0001d08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RSA_free(RSA *r)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BIO_snprintf @ 0001d090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_snprintf(char *buf,size_t n,char *format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_load_pubkey_function @ 0001d094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_load_pubkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpub_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bn_expand2 @ 0001d098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_new @ 0001d09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_get_dynlock_lock_callback @ 0001d0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_get_dynlock_lock_callback(int mode,CRYPTO_dynlock_value *l,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION UI_add_user_data @ 0001d0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UI_add_user_data(UI *ui,void *user_data)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 0001d0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_mem_functions @ 0001d0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_free @ 0001d0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_free(EVP_PKEY *pkey)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_name @ 0001d0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_get_dynlock_create_callback @ 0001d0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CRYPTO_dynlock_value * CRYPTO_get_dynlock_create_callback(char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION UI_new_method @ 0001d0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI * UI_new_method(UI_METHOD *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_get_new_dynlockid @ 0001d0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_get_new_dynlockid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BIO_printf @ 0001d0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_printf(BIO *bio,char *format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_get_dynlock_destroy_callback @ 0001d0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_get_dynlock_destroy_callback(CRYPTO_dynlock_value *l,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_add_lock @ 0001d0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_add_lock(int *pointer,int amount,int type,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_ctrl_function @ 0001d0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_destroy_function @ 0001d0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_load_strings @ 0001d0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_new @ 0001d0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_get_ex_data @ 0001d0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RSA_get_ex_data(RSA *r,int idx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 0001d0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_bind_func @ 0001d0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION EVP_PKEY_assign @ 0001d0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_assign(EVP_PKEY *pkey,int type,void *key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_free @ 0001d0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DH @ 0001d0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_unload_strings @ 0001d0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_new_method @ 0001d0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new_method(ENGINE *engine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_RSA @ 0001d100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_set_ex_data @ 0001d104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_set_ex_data(RSA *r,int idx,void *arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION UI_free @ 0001d108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_free(UI *ui)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0001d10c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0001d110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_add_error_data @ 0001d114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_add_error_data(int num,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_put_error @ 0001d118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0001d11c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION UI_add_input_string @ 0001d120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_add_input_string(UI *ui,char *prompt,int flags,char *result_buf,int minsize,int maxsize)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


