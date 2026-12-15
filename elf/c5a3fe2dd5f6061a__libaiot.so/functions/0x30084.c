// 功能：实现 mbedtls_mpi_read_string：查询、读取或获取所需数据；调用 mbedtls_mpi_init、strlen、mbedtls_mpi_grow、mbedtls_mpi_lset、FUN_0002f104，操作全局量 LAB_00030096、LAB_00030100，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_mpi_read_string
// 地址：0x30084
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_read_string(int *param_1,int param_2,char *param_3)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  int local_38;
  undefined1 auStack_34 [16];

  if (param_2 - 2U < 0xf) {
    mbedtls_mpi_init(auStack_34);
    sVar2 = strlen(param_3);
    if (param_2 == 0x10) {
      if (0x3fffffff < sVar2) goto LAB_00030096;
      iVar6 = mbedtls_mpi_grow(param_1,(uint)((sVar2 & 7) != 0) + ((sVar2 & 0x3fffffff) >> 3));
      if (iVar6 == 0) {
        iVar3 = mbedtls_mpi_lset(param_1,0);
        iVar6 = iVar3;
        if (iVar3 == 0) {
          uVar4 = 0;
          while (sVar2 != 0) {
            if ((sVar2 == 1) && (*param_3 == '-')) {
              *param_1 = -1;
              iVar6 = iVar3;
              goto LAB_00030100;
            }
            sVar2 = sVar2 - 1;
            iVar6 = FUN_0002f104(&local_38,0x10,param_3[sVar2]);
            if (iVar6 != 0) goto LAB_00030100;
            uVar7 = uVar4 >> 3;
            uVar1 = uVar4 & 7;
            uVar4 = uVar4 + 1;
            *(uint *)(param_1[2] + uVar7 * 4) =
                 *(uint *)(param_1[2] + uVar7 * 4) | local_38 << (uVar1 << 2);
          }
          goto LAB_000300ea;
        }
      }
    }
    else {
      iVar6 = mbedtls_mpi_lset(param_1,0);
      if (iVar6 == 0) {
        for (sVar5 = 0; sVar5 != sVar2; sVar5 = sVar5 + 1) {
          if ((sVar5 == 0) && (*param_3 == '-')) {
            *param_1 = -1;
          }
          else {
            iVar6 = FUN_0002f104(&local_38,param_2,param_3[sVar5]);
            if ((iVar6 != 0) ||
               (iVar6 = mbedtls_mpi_mul_int(auStack_34,param_1,param_2), iVar6 != 0))
            goto LAB_00030100;
            if (*param_1 == 1) {
              iVar6 = mbedtls_mpi_add_int();
            }
            else {
              iVar6 = mbedtls_mpi_sub_int(param_1,auStack_34,local_38);
            }
            if (iVar6 != 0) goto LAB_00030100;
          }
        }
LAB_000300ea:
        iVar6 = 0;
      }
    }
LAB_00030100:
    mbedtls_mpi_free(auStack_34);
  }
  else {
LAB_00030096:
    iVar6 = -4;
  }
  return iVar6;
}
