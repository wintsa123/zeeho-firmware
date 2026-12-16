// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_00010816
// 地址：0x10816
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010816(int *param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_2 + 3U & 0xfffffffc;
  if ((uint)param_1[2] < uVar1) {
    param_1[2] = 0;
    param_1[6] = param_1[6] | 2;
  }
  else {
    *param_1 = *param_1 + uVar1;
    param_1[2] = param_1[2] - uVar1;
  }
  return;
}
