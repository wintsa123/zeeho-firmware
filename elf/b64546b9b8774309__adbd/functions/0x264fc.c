// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000264fc
// 地址：0x264fc
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000264fc(int *param_1,int param_2)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x10);
    if ((iVar1 == 0) || ((*(uint *)(iVar1 + 4) & 2) == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *param_1 + *(int *)(iVar1 + 0x14);
    }
  }
  return iVar1;
}
