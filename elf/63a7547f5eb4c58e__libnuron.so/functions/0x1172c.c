// 功能：实现 bind_engine：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_static_state、CRYPTO_set_mem_functions、CRYPTO_set_locking_callback、CRYPTO_set_add_lock_callback、CRYPTO_set_dynlock_create_callback，使用字符串 "nuron"，并访问全局量 DAT_00019e48，根据条件分支处理。
// 名称：bind_engine
// 地址：0x1172c
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"nuron"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"nuron"), iVar2 == 0)) ||
      ((((iVar2 = ENGINE_set_name(param_1,"Nuron hardware engine support"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_00019e48), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&DAT_00019e80), iVar2 == 0 ||
         ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_00019eb0), iVar2 == 0 ||
          (iVar2 = ENGINE_set_destroy_function(param_1,FUN_00010fd0), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_init_function(param_1,FUN_00011314), iVar2 == 0)))) ||
     (((iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_00011224),
       iVar2 == 0 || (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_000110dc), iVar2 == 0)) ||
      (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_00019bf4), iVar2 == 0)))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_00019e4c = pRVar3->rsa_pub_enc;
  DAT_00019e50 = pRVar3->rsa_pub_dec;
  DAT_00019e54 = pRVar3->rsa_priv_enc;
  DAT_00019e58 = pRVar3->rsa_priv_dec;
  pDVar4 = DSA_OpenSSL();
  DAT_00019e84 = pDVar4->dsa_do_sign;
  DAT_00019e88 = pDVar4->dsa_sign_setup;
  DAT_00019e8c = pDVar4->dsa_do_verify;
  pDVar5 = DH_OpenSSL();
  DAT_00019eb4 = pDVar5->generate_key;
  DAT_00019eb8 = pDVar5->compute_key;
  if (DAT_00019edc == 0) {
    DAT_00019edc = ERR_get_next_error_library();
  }
  if (DAT_00019dd4 != 0) {
    DAT_00019dd4 = 0;
    ERR_load_strings(DAT_00019edc,(ERR_STRING_DATA *)&DAT_00019dd8);
    ERR_load_strings(DAT_00019edc,(ERR_STRING_DATA *)&DAT_00019e00);
    DAT_00019e38 = DAT_00019edc << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_00019e38);
  }
  return 1;
}
