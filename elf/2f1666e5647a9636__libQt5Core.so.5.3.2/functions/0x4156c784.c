// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156f6de，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4156c784
// 地址：0x4156c784
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156c784(int *param_1)

{
  int iVar1;

  if ((*(int *)(*param_1 + 0xc) == 0) || (iVar1 = FUN_4156f6de(), iVar1 == 0)) {
    iVar1 = *param_1 + 8;
  }
  return iVar1;
}
