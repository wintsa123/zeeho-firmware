// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e3fa、FUN_00083eba、FUN_0008404e、FUN_000840ce，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00084452
// 地址：0x84452
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00084452(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_10;
  int local_c;

  local_c = 1;
  puVar1 = (undefined4 *)*param_1;
  while( true ) {
    local_10 = puVar1 + 4;
    if (param_1[1] <= local_c) {
      return 1;
    }
    uVar2 = FUN_0004e3fa(*local_10);
    iVar3 = FUN_00083eba(local_10,uVar2);
    if (iVar3 == 0) break;
    if (((puVar1[7] & 0x200) == 0) && (iVar3 = FUN_0008404e(local_10,uVar2,param_1), iVar3 == 0)) {
      return 0;
    }
    iVar3 = FUN_000840ce(param_1,local_10);
    if (iVar3 != 1) {
      return iVar3;
    }
    local_c = local_c + 1;
    puVar1 = local_10;
  }
  return 0;
}
