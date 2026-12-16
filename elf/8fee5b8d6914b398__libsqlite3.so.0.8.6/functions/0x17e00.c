// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017dc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017e00
// 地址：0x17e00
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00017e00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_14;

  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar2 == 0) {
    return param_1;
  }
  iVar3 = 1;
  while( true ) {
    local_14 = *(int *)(iVar2 + 8);
    *(int *)(iVar2 + 0xc) = param_1;
    uVar1 = FUN_00017dc0(&local_14,iVar3);
    *(undefined4 *)(iVar2 + 8) = uVar1;
    if (local_14 == 0) break;
    param_1 = iVar2;
    iVar2 = local_14;
    iVar3 = iVar3 + 1;
  }
  return iVar2;
}
