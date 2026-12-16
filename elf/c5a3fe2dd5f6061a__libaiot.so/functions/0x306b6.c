// 功能：实现 mbedtls_mpi_write_string：设置、写入或发送数据；调用 mbedtls_mpi_bitlen、mbedtls_mpi_init、mbedtls_mpi_copy、FUN_00030648、mbedtls_mpi_free，使用字符串 "0123456789ABCDEF"，并访问全局量 LAB_00030732，根据条件分支处理。
// 名称：mbedtls_mpi_write_string
// 地址：0x306b6
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_mpi_write_string(int *param_1,int param_2,int *param_3,uint param_4,uint *param_5)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int *local_30;
  int local_2c;
  int *piStack_28;
  uint uStack_24;

  if (0xe < param_2 - 2U) {
    return -4;
  }
  local_30 = param_1;
  local_2c = param_2;
  piStack_28 = param_3;
  uStack_24 = param_4;
  uVar3 = mbedtls_mpi_bitlen();
  if (3 < param_2) {
    uVar3 = uVar3 >> 1;
  }
  if (param_2 == 0x10) {
    uVar3 = uVar3 >> 1;
  }
  uVar3 = uVar3 + 3 + (uVar3 + 1 & 1);
  if (param_4 < uVar3) {
    *param_5 = uVar3;
    return -8;
  }
  local_30 = param_3;
  mbedtls_mpi_init(&local_2c);
  if (*param_1 == -1) {
    *(char *)local_30 = '-';
    local_30 = (int *)((int)local_30 + 1);
  }
  if (param_2 == 0x10) {
    bVar2 = false;
    for (iVar6 = param_1[1]; iVar6 != 0; iVar6 = iVar6 + -1) {
      iVar4 = 4;
      do {
        iVar5 = iVar4 + -1;
        uVar3 = *(uint *)(param_1[2] + iVar6 * 4 + -4) >> (iVar5 * 8 & 0xffU);
        uVar8 = uVar3 & 0xff;
        if ((bVar2 || uVar8 != 0) || (bVar2 = false, iVar6 + iVar4 == 2)) {
          pcVar7 = (char *)((int)local_30 + 1);
          cVar1 = "0123456789ABCDEF"[uVar3 & 0xf];
          *(char *)local_30 = "0123456789ABCDEF"[(int)uVar8 >> 4];
          local_30 = (int *)((int)local_30 + 2);
          *pcVar7 = cVar1;
          bVar2 = true;
        }
        iVar4 = iVar5;
      } while (iVar5 != 0);
    }
  }
  else {
    iVar6 = mbedtls_mpi_copy(&local_2c,param_1);
    if (iVar6 != 0) goto LAB_00030732;
    if (local_2c == -1) {
      local_2c = 1;
    }
    iVar6 = FUN_00030648(&local_2c,param_2,&local_30);
    if (iVar6 != 0) goto LAB_00030732;
  }
  iVar6 = 0;
  *(char *)local_30 = '\0';
  *param_5 = ((int)local_30 + 1) - (int)param_3;
  local_30 = (int *)((int)local_30 + 1);
LAB_00030732:
  mbedtls_mpi_free(&local_2c);
  return iVar6;
}
