// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00051fd4
// 地址：0x51fd4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00051fd4(int param_1)

{
  int iVar1;

  if (param_1 < 1000) {
    return -100;
  }
  iVar1 = 1;
  do {
    iVar1 = iVar1 * 2;
  } while (iVar1 <= (param_1 + 1000) / 2000);
  return iVar1;
}
