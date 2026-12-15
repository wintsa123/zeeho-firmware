// 功能：注册 pmeth_gost。
// 名称：register_pmeth_gost
// 地址：0x1f404
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 register_pmeth_gost(int param_1,undefined4 *param_2,int param_3)

{
  EVP_PKEY_METHOD *pmeth;

  pmeth = EVP_PKEY_meth_new(param_1,param_3);
  *param_2 = pmeth;
  if (pmeth == (EVP_PKEY_METHOD *)0x0) {
    return 0;
  }
  if (param_1 == 0x32c) {
    EVP_PKEY_meth_set_ctrl(pmeth,FUN_0001e7e4,FUN_0001ec9c);
    EVP_PKEY_meth_set_keygen((EVP_PKEY_METHOD *)*param_2,(keygen_init *)0x0,FUN_0001f200);
    EVP_PKEY_meth_set_sign((EVP_PKEY_METHOD *)*param_2,(sign_init *)0x0,FUN_0001ea60);
    EVP_PKEY_meth_set_verify((EVP_PKEY_METHOD *)*param_2,(verify_init *)0x0,FUN_0001e9f4);
    EVP_PKEY_meth_set_encrypt
              ((EVP_PKEY_METHOD *)*param_2,(encrypt_init *)&LAB_0001e478,pkey_GOST94cp_encrypt);
    EVP_PKEY_meth_set_decrypt((EVP_PKEY_METHOD *)*param_2,(decrypt_init *)0x0,pkey_GOST94cp_decrypt)
    ;
    EVP_PKEY_meth_set_derive
              ((EVP_PKEY_METHOD *)*param_2,(derive_init *)&LAB_0001e480,pkey_gost94_derive);
    EVP_PKEY_meth_set_paramgen
              ((EVP_PKEY_METHOD *)*param_2,(paramgen_init *)&LAB_0001e470,FUN_0001ec18);
  }
  else {
    if (param_1 == 0x32f) {
      EVP_PKEY_meth_set_ctrl(pmeth,FUN_0001e610,FUN_0001efcc);
      EVP_PKEY_meth_set_signctx
                ((EVP_PKEY_METHOD *)*param_2,(signctx_init *)&LAB_0001e488,FUN_0001e5cc);
      EVP_PKEY_meth_set_keygen((EVP_PKEY_METHOD *)*param_2,(keygen_init *)0x0,FUN_0001ead0);
      EVP_PKEY_meth_set_init((EVP_PKEY_METHOD *)*param_2,(init *)&LAB_0001e57c);
      EVP_PKEY_meth_set_cleanup((EVP_PKEY_METHOD *)*param_2,(cleanup *)&LAB_0001e4b8);
      EVP_PKEY_meth_set_copy((EVP_PKEY_METHOD *)*param_2,FUN_0001f17c);
      return 1;
    }
    if (param_1 != 0x32b) {
      return 0;
    }
    EVP_PKEY_meth_set_ctrl(pmeth,FUN_0001e7e4,FUN_0001ee1c);
    EVP_PKEY_meth_set_sign((EVP_PKEY_METHOD *)*param_2,(sign_init *)0x0,FUN_0001e984);
    EVP_PKEY_meth_set_verify((EVP_PKEY_METHOD *)*param_2,(verify_init *)0x0,FUN_0001e918);
    EVP_PKEY_meth_set_keygen((EVP_PKEY_METHOD *)*param_2,(keygen_init *)0x0,FUN_0001f28c);
    EVP_PKEY_meth_set_encrypt
              ((EVP_PKEY_METHOD *)*param_2,(encrypt_init *)&LAB_0001e478,pkey_GOST01cp_encrypt);
    EVP_PKEY_meth_set_decrypt((EVP_PKEY_METHOD *)*param_2,(decrypt_init *)0x0,pkey_GOST01cp_decrypt)
    ;
    EVP_PKEY_meth_set_derive
              ((EVP_PKEY_METHOD *)*param_2,(derive_init *)&LAB_0001e480,pkey_gost2001_derive);
    EVP_PKEY_meth_set_paramgen
              ((EVP_PKEY_METHOD *)*param_2,(paramgen_init *)&LAB_0001e470,FUN_0001eb94);
  }
  EVP_PKEY_meth_set_init((EVP_PKEY_METHOD *)*param_2,FUN_0001e4c8);
  EVP_PKEY_meth_set_cleanup((EVP_PKEY_METHOD *)*param_2,FUN_0001e490);
  EVP_PKEY_meth_set_copy((EVP_PKEY_METHOD *)*param_2,FUN_0001f318);
  return 1;
}
