// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0006fa22、FUN_0003d18e、FUN_0006d382、FUN_00078f88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00079100
// 地址：0x79100
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00079100(undefined4 *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  size_t local_24;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_24 = param_3;
  if (param_3 == 0xffffffff) {
    local_24 = strlen(param_2);
  }
  if (param_1 != (undefined4 *)0x0) {
    local_10 = FUN_0006fa22(&local_14,param_2,local_24);
    if (local_10 != 0) {
      iVar1 = FUN_0003d18e(local_14);
      if (iVar1 == 0) {
        local_10 = 0;
      }
      FUN_0006d382(local_14);
      *param_1 = local_14;
      return local_10;
    }
    *param_1 = 0;
    local_10 = 0;
  }
  local_c = 0;
  while( true ) {
    iVar1 = FUN_00078f88();
    if (iVar1 <= local_c) {
      return 0;
    }
    local_10 = FUN_00078fc2(local_c);
    if ((((*(uint *)(local_10 + 8) & 1) == 0) &&
        (sVar2 = strlen(*(char **)(local_10 + 0xc)), local_24 == sVar2)) &&
       (iVar1 = strncasecmp(*(char **)(local_10 + 0xc),param_2,local_24), iVar1 == 0)) break;
    local_c = local_c + 1;
  }
  return local_10;
}
