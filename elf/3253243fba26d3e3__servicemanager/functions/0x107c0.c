// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc，返回处理结果。
// 名称：FUN_000107c0
// 地址：0x107c0
// 组件：servicemanager
// 反编译器：Ghidra 12.2

int FUN_000107c0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_2 + 3U & 0xfffffffc;
  if ((uint)param_1[2] < uVar2) {
    param_1[6] = param_1[6] | 2;
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    *param_1 = iVar1 + uVar2;
    param_1[2] = param_1[2] - uVar2;
  }
  return iVar1;
}
