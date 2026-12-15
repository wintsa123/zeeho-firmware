// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fe3e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003fdf6
// 地址：0x3fdf6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fdf6(int *param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;

  local_c = 0;
  while( true ) {
    if (*param_1 <= local_c) {
      return 0;
    }
    if (param_2 == *(int *)(local_c * 4 + param_1[1])) break;
    local_c = local_c + 1;
  }
  uVar1 = FUN_0003fe3e(param_1,local_c);
  return uVar1;
}
