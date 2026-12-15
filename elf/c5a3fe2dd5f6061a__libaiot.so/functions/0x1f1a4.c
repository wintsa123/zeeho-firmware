// 功能：实现 mbedtls_pk_verify_ext：检查条件或比较数据并返回判断结果；调用 mbedtls_pk_can_do、mbedtls_pk_get_bitlen、mbedtls_rsa_rsassa_pss_verify_ext、mbedtls_md_info_from_type、mbedtls_md_get_size，操作全局量 LAB_0001f05a，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_pk_verify_ext
// 地址：0x1f1a4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_pk_verify_ext
              (int param_1,undefined4 *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
              int param_6,undefined4 param_7,uint param_8)

{
  int iVar1;

  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    return -16000;
  }
  iVar1 = mbedtls_pk_can_do(param_3,param_1);
  if (iVar1 == 0) {
    return -0x3f00;
  }
  if (param_1 == 6) {
    if (param_2 == (undefined4 *)0x0) {
      return -16000;
    }
    iVar1 = mbedtls_pk_get_bitlen(param_3);
    if (param_8 < iVar1 + 7U >> 3) {
      return -0x4380;
    }
    iVar1 = mbedtls_rsa_rsassa_pss_verify_ext
                      (param_3[1],0,0,0,param_4,param_6,param_5,*param_2,param_2[1],param_7);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = mbedtls_pk_get_bitlen(param_3);
    if (iVar1 + 7U >> 3 < param_8) {
      return -0x3900;
    }
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    return -16000;
  }
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
LAB_0001f05a:
    iVar1 = -16000;
  }
  else {
    if (param_6 == 0) {
      iVar1 = mbedtls_md_info_from_type(param_4);
      if (iVar1 == 0) goto LAB_0001f05a;
      param_6 = mbedtls_md_get_size();
    }
    if (*(code **)(*param_3 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001f08e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*param_3 + 0x10))(param_3[1],param_4,param_5,param_6);
      return iVar1;
    }
    iVar1 = -0x3f00;
  }
  return iVar1;
}
