// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7fffffff、0x1800，返回处理结果。
// 名称：FUN_0002d244
// 地址：0x2d244
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0002d244(int *param_1)

{
  int iVar1;

  if (param_1[0x3c] == 0) {
    iVar1 = *(int *)(param_1[0x36] + 0x18);
  }
  else if (param_1[0x3c] - 1U < 5) {
    iVar1 = 0x7fffffff;
  }
  else {
    iVar1 = 0;
  }
  if (*(int *)(*param_1 + 0x48) == 2) {
    iVar1 = param_1[4] * 0x1800;
  }
  return iVar1;
}
