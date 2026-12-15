// 功能：实现 mbedtls_rsa_complete：处理相关业务逻辑；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_mul_mpi、mbedtls_mpi_size、mbedtls_rsa_deduce_private_exponent、mbedtls_rsa_deduce_primes，操作全局量 LAB_000215de、LAB_000215f4，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_rsa_complete
// 地址：0x21568
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_complete(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;

  iVar14 = param_1 + 8;
  iVar1 = mbedtls_mpi_cmp_int(iVar14,0);
  iVar12 = param_1 + 0x2c;
  iVar13 = param_1 + 0x38;
  uVar2 = mbedtls_mpi_cmp_int(iVar12,0);
  uVar3 = mbedtls_mpi_cmp_int(iVar13,0);
  iVar8 = param_1 + 0x20;
  uVar4 = mbedtls_mpi_cmp_int(iVar8,0);
  iVar9 = param_1 + 0x14;
  iVar5 = mbedtls_mpi_cmp_int(iVar9,0);
  uVar7 = uVar3;
  uVar10 = uVar2;
  if (uVar2 == 0) {
    if (iVar1 == 0) {
      uVar4 = 0;
      uVar10 = 0;
      bVar15 = false;
      uVar11 = 0;
    }
    else {
      if (uVar3 == 0) {
        if (uVar4 == 0) {
          uVar7 = uVar4;
          uVar10 = uVar4;
        }
        else {
          uVar10 = 0;
          if (iVar5 != 0) {
            uVar10 = 1;
          }
        }
      }
      else {
        uVar7 = uVar2;
      }
LAB_000215de:
      if ((uVar2 == 0 && uVar3 == 0) && uVar4 == 0) {
        bVar15 = iVar5 != 0;
        uVar11 = 0;
        uVar4 = uVar7;
      }
      else {
        bVar15 = false;
        uVar11 = 0;
        uVar4 = uVar7;
      }
    }
  }
  else {
    if (((uVar3 == 0) || (uVar4 == 0)) || (iVar5 == 0)) {
      if (iVar1 != 0) {
        if (uVar3 == 0) {
          uVar10 = 0;
          goto LAB_000215de;
        }
LAB_000215f4:
        if ((uVar4 == 0) && (iVar5 != 0)) {
          uVar11 = 1;
          bVar15 = false;
          uVar10 = uVar4;
          goto LAB_0002160e;
        }
        uVar7 = 0;
        goto LAB_000215fe;
      }
      if (uVar2 == 0) {
        bVar15 = false;
        uVar11 = 0;
        uVar4 = uVar2;
        goto LAB_0002160e;
      }
      if (uVar3 != 0) goto LAB_000215f4;
    }
    else {
      uVar7 = 1;
LAB_000215fe:
      if (iVar1 != 0) {
        uVar10 = 0;
        goto LAB_000215de;
      }
    }
    uVar11 = 0;
    bVar15 = false;
    uVar4 = uVar7;
    uVar10 = 0;
  }
LAB_0002160e:
  uVar4 = uVar4 | uVar10 | uVar11;
  if (uVar4 == 0 && !bVar15) {
    return -0x4080;
  }
  if (((iVar1 == 0) && (uVar2 != 0)) && (uVar3 != 0)) {
    iVar1 = mbedtls_mpi_mul_mpi(iVar14,iVar12,iVar13);
    if (iVar1 != 0) goto LAB_00021630;
    uVar6 = mbedtls_mpi_size(iVar14);
    *(undefined4 *)(param_1 + 4) = uVar6;
  }
  if (uVar10 == 0) {
    if (uVar11 != 0) {
      iVar1 = mbedtls_rsa_deduce_private_exponent(iVar12,iVar13,iVar9,iVar8);
      goto LAB_00021678;
    }
    if (uVar4 == 0) goto LAB_000216b4;
  }
  else {
    iVar1 = mbedtls_rsa_deduce_primes(iVar14,iVar9,iVar8,iVar12,iVar13);
LAB_00021678:
    if (iVar1 != 0) goto LAB_00021630;
  }
  iVar1 = mbedtls_rsa_deduce_crt(iVar12,iVar13,iVar8,param_1 + 0x44,param_1 + 0x50,param_1 + 0x5c);
  if (iVar1 == 0) {
LAB_000216b4:
    iVar1 = FUN_000213a4(param_1,uVar4);
    return iVar1;
  }
LAB_00021630:
  return iVar1 + -0x4080;
}
