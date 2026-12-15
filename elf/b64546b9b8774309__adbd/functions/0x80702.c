// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040136，操作全局量 DAT_000e5254，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080702
// 地址：0x80702
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00080702(int param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else if (param_1 < 8) {
    iVar1 = param_1 * 0x18 + 0xe2b84;
  }
  else {
    iVar1 = FUN_00040136(DAT_000e5254,param_1 + -8);
  }
  return iVar1;
}
