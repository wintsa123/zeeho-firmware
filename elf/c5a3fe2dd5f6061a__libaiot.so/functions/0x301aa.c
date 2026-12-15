// 功能：实现 mbedtls_mpi_div_mpi：处理相关业务逻辑；调用 mbedtls_mpi_cmp_int、mbedtls_mpi_init、mbedtls_mpi_cmp_abs、mbedtls_mpi_lset、mbedtls_mpi_copy，操作全局量 LAB_0003021e、LAB_00030346，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_mpi_div_mpi
// 地址：0x301aa
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_div_mpi(int *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  uint local_90;
  int local_88;
  int local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  undefined1 auStack_4c [8];
  int local_44;
  undefined1 auStack_40 [8];
  undefined4 *local_38;
  undefined1 auStack_34 [8];
  undefined4 *local_2c;

  iVar1 = mbedtls_mpi_cmp_int(param_4,0);
  if (iVar1 == 0) {
    return -0xc;
  }
  mbedtls_mpi_init(&local_64);
  mbedtls_mpi_init(&local_58);
  mbedtls_mpi_init(auStack_4c);
  mbedtls_mpi_init(auStack_40);
  mbedtls_mpi_init(auStack_34);
  iVar1 = mbedtls_mpi_cmp_abs(param_3,param_4);
  if (iVar1 < 0) {
    if (param_1 != (int *)0x0) {
      iVar1 = mbedtls_mpi_lset(param_1,0);
      if (iVar1 != 0) goto LAB_0003021e;
    }
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = mbedtls_mpi_copy(param_2,param_3);
      if (iVar1 != 0) goto LAB_0003021e;
    }
    return 0;
  }
  iVar1 = mbedtls_mpi_copy(&local_64,param_3);
  if (iVar1 == 0) {
    iVar1 = mbedtls_mpi_copy(&local_58,param_4);
    if (iVar1 == 0) {
      local_58 = 1;
      local_64 = 1;
      iVar1 = mbedtls_mpi_grow(auStack_4c,param_3[1] + 2);
      if (iVar1 == 0) {
        iVar1 = mbedtls_mpi_lset(auStack_4c,0);
        if (iVar1 == 0) {
          iVar1 = mbedtls_mpi_grow(auStack_40,2);
          if (iVar1 == 0) {
            iVar1 = mbedtls_mpi_grow(auStack_34,3);
            if (iVar1 == 0) {
              uVar2 = mbedtls_mpi_bitlen(&local_58);
              if ((uVar2 & 0x1f) == 0x1f) {
                local_88 = 0;
              }
              else {
                local_88 = 0x1f - (uVar2 & 0x1f);
                iVar1 = mbedtls_mpi_shift_l(&local_64,local_88);
                if (iVar1 != 0) goto LAB_0003021e;
                iVar1 = mbedtls_mpi_shift_l(&local_58,local_88);
                if (iVar1 != 0) goto LAB_0003021e;
              }
              iVar9 = (local_60 - local_54) * 0x20;
              iVar1 = mbedtls_mpi_shift_l(&local_58,iVar9);
              if (iVar1 == 0) {
                iVar5 = (local_60 - local_54) * 4;
                do {
                  iVar1 = mbedtls_mpi_cmp_mpi(&local_64,&local_58);
                  if (iVar1 < 0) {
                    iVar9 = mbedtls_mpi_shift_r(&local_58,iVar9);
                    iVar1 = iVar9;
                    if (iVar9 == 0) {
                      uVar2 = local_54 - 1;
                      iVar5 = ((local_60 + 0x3fffffff) - local_54) * 4;
                      goto LAB_00030346;
                    }
                    break;
                  }
                  *(int *)(local_44 + iVar5) = *(int *)(local_44 + iVar5) + 1;
                  iVar1 = mbedtls_mpi_sub_mpi(&local_64,&local_64,&local_58);
                } while (iVar1 == 0);
              }
            }
          }
        }
      }
    }
  }
LAB_0003021e:
  mbedtls_mpi_free(&local_64);
  mbedtls_mpi_free(&local_58);
  mbedtls_mpi_free(auStack_4c);
  mbedtls_mpi_free(auStack_40);
  mbedtls_mpi_free(auStack_34);
  return iVar1;
LAB_00030346:
  local_90 = local_60 - 1;
  if (local_90 <= uVar2) goto code_r0x0003034e;
  iVar8 = local_90 * 4;
  uVar6 = *(uint *)(local_5c + local_90 * 4);
  uVar4 = *(uint *)(local_50 + uVar2 * 4);
  piVar7 = (int *)(local_44 + iVar5);
  if (uVar6 < uVar4) {
    if (uVar4 == 0) {
      iVar1 = -1;
    }
    else {
      uVar10 = FUN_00038900(*(undefined4 *)(local_5c + iVar8 + -4),uVar6);
      iVar1 = (int)uVar10;
      if ((int)((ulonglong)uVar10 >> 0x20) != 0) {
        iVar1 = -1;
      }
    }
    *piVar7 = iVar1;
  }
  else {
    *(undefined4 *)(local_44 + iVar5) = 0xffffffff;
  }
  *piVar7 = *piVar7 + 1;
  do {
    *(int *)(local_44 + iVar5) = *(int *)(local_44 + iVar5) + -1;
    iVar1 = mbedtls_mpi_lset(auStack_40,0);
    if (iVar1 != 0) goto LAB_0003021e;
    if (uVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(local_50 + (local_54 + 0x3ffffffe) * 4);
    }
    *local_38 = uVar3;
    local_38[1] = *(undefined4 *)(local_50 + uVar2 * 4);
    iVar1 = mbedtls_mpi_mul_int(auStack_40,auStack_40,*(undefined4 *)(local_44 + iVar5));
    if ((iVar1 != 0) || (iVar1 = mbedtls_mpi_lset(auStack_34), iVar1 != 0)) goto LAB_0003021e;
    uVar3 = 0;
    if (local_90 != 1) {
      uVar3 = *(undefined4 *)(local_5c + iVar8 + -8);
    }
    *local_2c = uVar3;
    local_2c[1] = *(undefined4 *)(local_5c + iVar8 + -4);
    local_2c[2] = *(undefined4 *)(local_5c + iVar8);
    iVar1 = mbedtls_mpi_cmp_mpi(auStack_40,auStack_34);
  } while (0 < iVar1);
  iVar1 = mbedtls_mpi_mul_int(auStack_40,&local_58,*(undefined4 *)(local_44 + iVar5));
  if (iVar1 != 0) goto LAB_0003021e;
  iVar1 = mbedtls_mpi_shift_l(auStack_40,iVar5 << 3);
  if (iVar1 != 0) goto LAB_0003021e;
  iVar1 = mbedtls_mpi_sub_mpi(&local_64,&local_64,auStack_40);
  if (iVar1 != 0) goto LAB_0003021e;
  iVar1 = mbedtls_mpi_cmp_int(&local_64);
  if (iVar1 < 0) {
    iVar1 = mbedtls_mpi_copy(auStack_40,&local_58);
    if (((iVar1 != 0) || (iVar1 = mbedtls_mpi_shift_l(auStack_40,iVar5 << 3), iVar1 != 0)) ||
       (iVar1 = mbedtls_mpi_add_mpi(&local_64,&local_64,auStack_40), iVar1 != 0)) goto LAB_0003021e;
    *(int *)(local_44 + iVar5) = *(int *)(local_44 + iVar5) + -1;
  }
  iVar5 = iVar5 + -4;
  local_60 = local_90;
  goto LAB_00030346;
code_r0x0003034e:
  if (param_1 != (int *)0x0) {
    iVar1 = mbedtls_mpi_copy(param_1,auStack_4c);
    if (iVar1 != 0) goto LAB_0003021e;
    *param_1 = *param_3 * *param_4;
  }
  iVar1 = iVar9;
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = mbedtls_mpi_shift_r(&local_64,local_88);
    if (iVar1 == 0) {
      local_64 = *param_3;
      iVar1 = mbedtls_mpi_copy(param_2,&local_64);
      if (iVar1 == 0) {
        iVar5 = mbedtls_mpi_cmp_int(param_2);
        iVar1 = iVar9;
        if (iVar5 == 0) {
          *param_2 = 1;
          iVar1 = 0;
        }
      }
    }
  }
  goto LAB_0003021e;
}
