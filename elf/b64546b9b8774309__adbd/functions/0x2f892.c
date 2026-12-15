// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dcb6、FUN_0002f4d6、FUN_000307b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f892
// 地址：0x2f892
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002f892(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_10;
  uint local_c;

  local_c = 0;
  if (param_2 == 0) {
    local_c = 0xffffffff;
  }
  else if (param_1[1] == 0) {
    local_c = 0;
  }
  else {
    iVar1 = FUN_0002dcb6(param_2);
    uVar2 = 0x20 - iVar1;
    param_2 = param_2 << (uVar2 & 0xff);
    iVar1 = FUN_0002f4d6(param_1,param_1,uVar2);
    if (iVar1 == 0) {
      local_c = 0xffffffff;
    }
    else {
      local_10 = param_1[1];
      while (local_10 = local_10 + -1, -1 < local_10) {
        iVar3 = *(int *)(local_10 * 4 + *param_1);
        iVar1 = FUN_000307b8(local_c,iVar3,param_2);
        local_c = iVar3 - param_2 * iVar1;
        *(int *)(local_10 * 4 + *param_1) = iVar1;
      }
      if ((0 < param_1[1]) && (*(int *)((param_1[1] + 0x3fffffff) * 4 + *param_1) == 0)) {
        param_1[1] = param_1[1] + -1;
      }
      local_c = local_c >> (uVar2 & 0xff);
    }
  }
  return local_c;
}
