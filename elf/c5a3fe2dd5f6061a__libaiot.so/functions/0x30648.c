// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mbedtls_mpi_mod_int、mbedtls_mpi_div_int、mbedtls_mpi_cmp_int，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030648
// 地址：0x30648
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00030648(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  uint local_1c;
  int *piStack_18;

  if (param_2 - 2 < 0xf) {
    local_1c = param_2;
    piStack_18 = param_3;
    iVar1 = mbedtls_mpi_mod_int(&local_1c,param_1,param_2,param_2 - 2,param_1);
    if (iVar1 == 0) {
      iVar2 = mbedtls_mpi_div_int(param_1,0,param_1,param_2);
      iVar1 = iVar2;
      if ((iVar2 == 0) &&
         ((iVar1 = mbedtls_mpi_cmp_int(param_1,0), iVar1 == 0 ||
          (iVar1 = FUN_00030648(param_1,param_2,param_3), iVar1 == 0)))) {
        pcVar4 = (char *)*param_3;
        pcVar3 = pcVar4 + 1;
        if (local_1c < 10) {
          cVar5 = (char)local_1c + '0';
          *param_3 = (int)pcVar3;
        }
        else {
          cVar5 = (char)local_1c + '7';
          *param_3 = (int)pcVar3;
        }
        *pcVar4 = cVar5;
        iVar1 = iVar2;
      }
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}
