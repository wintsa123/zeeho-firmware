// 功能：实现 mbedtls_mpi_gen_prime：处理相关业务逻辑；调用 mbedtls_mpi_init、mbedtls_mpi_fill_random、mbedtls_mpi_shift_r、mbedtls_mpi_mod_int、mbedtls_mpi_add_int，操作全局量 LAB_00031462、LAB_000313e0，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_mpi_gen_prime
// 地址：0x3134c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_gen_prime
              (int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int local_38;
  undefined1 auStack_34 [16];

  if (param_2 - 3 < 0x1ffe) {
    mbedtls_mpi_init(auStack_34);
    iVar5 = (uint)((param_2 & 0x1f) != 0) + (param_2 >> 5);
    do {
      do {
        iVar1 = mbedtls_mpi_fill_random(param_1,iVar5 * 4,param_4,param_5);
        if (iVar1 != 0) goto LAB_00031462;
      } while (*(uint *)(*(int *)(param_1 + 8) + iVar5 * 4 + -4) < 0xb504f334);
      if ((param_2 < (uint)(iVar5 * 0x20)) &&
         (iVar1 = mbedtls_mpi_shift_r(param_1,iVar5 * 0x20 - param_2), iVar1 != 0)) break;
      puVar2 = *(uint **)(param_1 + 8);
      uVar4 = *puVar2;
      *puVar2 = uVar4 | 1;
      if (param_3 != 0) {
        *puVar2 = uVar4 | 3;
        iVar1 = mbedtls_mpi_mod_int(&local_38,param_1,3);
        if (iVar1 != 0) break;
        if (local_38 == 0) {
          uVar3 = 8;
LAB_000313e0:
          iVar1 = mbedtls_mpi_add_int(param_1,param_1,uVar3);
          if (iVar1 != 0) break;
        }
        else if (local_38 == 1) {
          uVar3 = 4;
          goto LAB_000313e0;
        }
        iVar1 = mbedtls_mpi_copy(auStack_34,param_1);
        if (iVar1 == 0) {
          iVar1 = mbedtls_mpi_shift_r(auStack_34,1);
          while (((iVar1 == 0 &&
                  ((((iVar1 = FUN_000307c4(param_1), iVar1 != 0 ||
                     (iVar1 = FUN_000307c4(auStack_34), iVar1 != 0)) ||
                    (iVar1 = FUN_00030dda(param_1,param_4,param_5), iVar1 != 0)) ||
                   (iVar1 = FUN_00030dda(auStack_34,param_4,param_5), iVar1 != 0)))) &&
                 ((iVar1 == -0xe && (iVar1 = mbedtls_mpi_add_int(param_1,param_1,0xc), iVar1 == 0)))
                 )) {
            iVar1 = mbedtls_mpi_add_int(auStack_34,auStack_34,6);
          }
        }
        break;
      }
      iVar1 = mbedtls_mpi_is_prime(param_1,param_4,param_5);
    } while (iVar1 == -0xe);
LAB_00031462:
    mbedtls_mpi_free(auStack_34);
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}
