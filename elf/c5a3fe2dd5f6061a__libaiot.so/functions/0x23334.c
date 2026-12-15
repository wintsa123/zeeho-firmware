// 功能：实现 mbedtls_rsa_validate_crt：检查条件或比较数据并返回判断结果；调用 mbedtls_mpi_init、mbedtls_mpi_sub_int、mbedtls_mpi_sub_mpi、mbedtls_mpi_mod_mpi、mbedtls_mpi_cmp_int，操作全局量 LAB_0002335c、LAB_0002336e，根据条件分支处理。
// 名称：mbedtls_rsa_validate_crt
// 地址：0x23334
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_validate_crt
              (int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  mbedtls_mpi_init(auStack_40);
  mbedtls_mpi_init(auStack_34);
  if (param_4 == 0) {
LAB_0002335c:
    if (param_5 != 0) {
      if (param_2 == 0) goto LAB_0002336e;
      iVar1 = mbedtls_mpi_sub_int(auStack_40,param_2,1);
      if (((iVar1 != 0) || (iVar1 = mbedtls_mpi_sub_mpi(auStack_34,param_5,param_3), iVar1 != 0)) ||
         (iVar1 = mbedtls_mpi_mod_mpi(auStack_34,auStack_34,auStack_40), iVar1 != 0))
      goto LAB_0002342e;
      iVar1 = mbedtls_mpi_cmp_int(auStack_34,0);
      if (iVar1 != 0) goto LAB_000233ba;
    }
    if (param_6 != 0) {
      if ((param_1 == 0) || (param_2 == 0)) goto LAB_0002336e;
      iVar1 = mbedtls_mpi_mul_mpi(auStack_40,param_6,param_2);
      if ((iVar1 != 0) ||
         ((iVar1 = mbedtls_mpi_sub_int(auStack_40,auStack_40,1), iVar1 != 0 ||
          (iVar1 = mbedtls_mpi_mod_mpi(auStack_40,auStack_40,param_1), iVar1 != 0))))
      goto LAB_0002342e;
      iVar1 = mbedtls_mpi_cmp_int(auStack_40,0);
      if (iVar1 != 0) goto LAB_000233ba;
    }
    iVar1 = 0;
    goto LAB_00023370;
  }
  if (param_1 == 0) {
LAB_0002336e:
    iVar1 = -0x4080;
  }
  else {
    iVar1 = mbedtls_mpi_sub_int(auStack_40,param_1,1);
    if (((iVar1 == 0) && (iVar1 = mbedtls_mpi_sub_mpi(auStack_34,param_4,param_3), iVar1 == 0)) &&
       (iVar1 = mbedtls_mpi_mod_mpi(auStack_34,auStack_34,auStack_40), iVar1 == 0)) {
      iVar1 = mbedtls_mpi_cmp_int(auStack_34,0);
      if (iVar1 == 0) goto LAB_0002335c;
    }
    else {
LAB_0002342e:
      if (iVar1 != -0x4200) {
        if (iVar1 != -0x4080) {
          iVar1 = iVar1 + -0x4200;
          goto LAB_00023370;
        }
        goto LAB_0002336e;
      }
    }
LAB_000233ba:
    iVar1 = -0x4200;
  }
LAB_00023370:
  mbedtls_mpi_free(auStack_40);
  mbedtls_mpi_free(auStack_34);
  return iVar1;
}
