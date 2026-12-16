// 功能：注册 ameth_gost。
// 名称：register_ameth_gost
// 地址：0x1afc8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 register_ameth_gost(int param_1,undefined4 *param_2,char *param_3,char *param_4)

{
  EVP_PKEY_ASN1_METHOD *ameth;

  ameth = EVP_PKEY_asn1_new(param_1,4,param_3,param_4);
  *param_2 = ameth;
  if (ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return 0;
  }
  if (param_1 == 0x32c) {
    EVP_PKEY_asn1_set_free(ameth,(pkey_free *)&LAB_0001a030);
    EVP_PKEY_asn1_set_private
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019dec,FUN_0001abdc,FUN_0001aad0);
    EVP_PKEY_asn1_set_param
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019a98,(param_encode *)&LAB_0001a7f8,
               FUN_00019368,FUN_00019cb0,FUN_00019338,FUN_0001ac6c);
    EVP_PKEY_asn1_set_public
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019b4c,FUN_0001a6c4,FUN_000192d0,FUN_0001ad20,
               (pkey_size *)&LAB_000192a8,(pkey_bits *)&LAB_000192b0);
    EVP_PKEY_asn1_set_ctrl((EVP_PKEY_ASN1_METHOD *)*param_2,(pkey_ctrl *)&DAT_0001a500);
    return 1;
  }
  if (param_1 == 0x32f) {
    EVP_PKEY_asn1_set_free(ameth,(pkey_free *)&LAB_00019390);
    EVP_PKEY_asn1_set_ctrl((EVP_PKEY_ASN1_METHOD *)*param_2,(pkey_ctrl *)&LAB_000192b8);
    return 1;
  }
  if (param_1 == 0x32b) {
    EVP_PKEY_asn1_set_free(ameth,(pkey_free *)&LAB_00019b3c);
    EVP_PKEY_asn1_set_private
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019dec,FUN_0001abdc,FUN_0001a878);
    EVP_PKEY_asn1_set_param
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_000199f4,(param_encode *)&LAB_000199d0,
               FUN_000193a0,FUN_00019860,FUN_000193c8,FUN_0001acc0);
    EVP_PKEY_asn1_set_public
              ((EVP_PKEY_ASN1_METHOD *)*param_2,FUN_00019628,FUN_0001a21c,FUN_00019400,FUN_0001adc8,
               (pkey_size *)&LAB_000192a8,(pkey_bits *)&LAB_000192b0);
    EVP_PKEY_asn1_set_ctrl((EVP_PKEY_ASN1_METHOD *)*param_2,(pkey_ctrl *)&DAT_0001a500);
  }
  return 1;
}
