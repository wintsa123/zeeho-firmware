// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00066704
// 地址：0x66704
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00066704(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint local_c;

  local_c = 0;
  while( true ) {
    if (param_2 <= local_c) {
      return 1;
    }
    iVar1 = (**(code **)(*param_1 + 0x6c))(param_1,*(undefined4 *)(local_c * 4 + param_3),param_4);
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return 0;
}
