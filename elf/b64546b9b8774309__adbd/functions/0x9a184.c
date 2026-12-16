// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002cda6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009a184
// 地址：0x9a184
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0009a184(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int local_c;

  local_c = 0;
  while( true ) {
    iVar2 = FUN_00040112(*(undefined4 *)(param_1 + 4));
    if (iVar2 <= local_c) {
      return (int *)0x0;
    }
    piVar1 = (int *)FUN_00040136(*(undefined4 *)(param_1 + 4),local_c);
    if ((param_2 == piVar1[1]) &&
       (iVar2 = FUN_0002cda6(*(undefined4 *)(*piVar1 + 4),param_3), iVar2 == 0)) break;
    local_c = local_c + 1;
  }
  return piVar1;
}
