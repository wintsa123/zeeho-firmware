// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000ad52c
// 地址：0xad52c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000ad52c(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == -1 || param_1 == -1) {
    return -1;
  }
  if (param_1 == 0) {
    param_1 = param_2;
  }
  else if (param_2 != 0) {
    if (param_1 == 2 && param_2 == 2) {
      iVar1 = 2;
    }
    else {
      iVar1 = -1;
    }
    return iVar1;
  }
  return param_1;
}
