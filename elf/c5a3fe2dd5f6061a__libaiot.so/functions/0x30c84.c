// 功能：实现 mbedtls_mpi_gcd：处理相关业务逻辑；调用 mbedtls_mpi_init、mbedtls_mpi_copy、mbedtls_mpi_lsb、mbedtls_mpi_shift_r、mbedtls_mpi_cmp_int，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：mbedtls_mpi_gcd
// 地址：0x30c84
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_gcd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_44 [12];
  undefined4 local_38 [3];
  undefined4 local_2c [4];

  mbedtls_mpi_init(auStack_44);
  mbedtls_mpi_init(local_38);
  mbedtls_mpi_init(local_2c);
  iVar1 = mbedtls_mpi_copy(local_38,param_2);
  if ((iVar1 == 0) && (iVar1 = mbedtls_mpi_copy(local_2c,param_3), iVar1 == 0)) {
    uVar2 = mbedtls_mpi_lsb(local_38);
    uVar3 = mbedtls_mpi_lsb(local_2c);
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
    iVar1 = mbedtls_mpi_shift_r(local_38,uVar2);
    if ((iVar1 == 0) && (iVar1 = mbedtls_mpi_shift_r(local_2c,uVar2), iVar1 == 0)) {
      local_2c[0] = 1;
      local_38[0] = 1;
      do {
        iVar1 = mbedtls_mpi_cmp_int(local_38,0);
        if (iVar1 == 0) {
          iVar1 = mbedtls_mpi_shift_l(local_2c,uVar2);
          if (iVar1 == 0) {
            iVar1 = mbedtls_mpi_copy(param_1,local_2c);
          }
          break;
        }
        uVar4 = mbedtls_mpi_lsb(local_38);
        iVar1 = mbedtls_mpi_shift_r(local_38,uVar4);
        if (iVar1 != 0) break;
        uVar4 = mbedtls_mpi_lsb(local_2c);
        iVar1 = mbedtls_mpi_shift_r(local_2c,uVar4);
        if (iVar1 != 0) break;
        iVar1 = mbedtls_mpi_cmp_mpi(local_38,local_2c);
        if (iVar1 < 0) {
          iVar1 = mbedtls_mpi_sub_abs(local_2c,local_2c,local_38);
          if (iVar1 != 0) break;
          puVar5 = local_2c;
        }
        else {
          iVar1 = mbedtls_mpi_sub_abs(local_38,local_38,local_2c);
          if (iVar1 != 0) break;
          puVar5 = local_38;
        }
        iVar1 = mbedtls_mpi_shift_r(puVar5,1);
      } while (iVar1 == 0);
    }
  }
  mbedtls_mpi_free(auStack_44);
  mbedtls_mpi_free(local_38);
  mbedtls_mpi_free(local_2c);
  return iVar1;
}
