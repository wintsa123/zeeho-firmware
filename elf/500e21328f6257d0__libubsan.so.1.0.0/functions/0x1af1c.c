// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa5c，根据条件分支处理，返回处理结果。
// 名称：FUN_0001af1c
// 地址：0x1af1c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001af1c(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_0001fa5c(param_1,0x2f), iVar1 != 0)) {
    param_1 = iVar1 + 1;
  }
  return param_1;
}
