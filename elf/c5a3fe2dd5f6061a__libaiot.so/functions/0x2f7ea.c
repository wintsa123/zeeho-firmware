// 功能：实现 mbedtls_mpi_safe_cond_assign：设置、写入或发送数据；调用 mbedtls_mpi_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_mpi_safe_cond_assign
// 地址：0x2f7ea
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_mpi_safe_cond_assign(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = mbedtls_mpi_grow(param_1,param_2[1],param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = (int)((-param_3 | param_3) << 0x18) >> 0x1f;
    iVar2 = -iVar1;
    iVar1 = iVar1 + 1;
    *param_1 = *param_1 * iVar1 + iVar2 * *param_2;
    for (uVar3 = 0; uVar3 < (uint)param_2[1]; uVar3 = uVar3 + 1) {
      *(int *)(param_1[2] + uVar3 * 4) =
           *(int *)(param_2[2] + uVar3 * 4) * iVar2 + iVar1 * *(int *)(param_1[2] + uVar3 * 4);
    }
    for (; uVar3 < (uint)param_1[1]; uVar3 = uVar3 + 1) {
      *(int *)(param_1[2] + uVar3 * 4) = iVar1 * *(int *)(param_1[2] + uVar3 * 4);
    }
  }
  return;
}
