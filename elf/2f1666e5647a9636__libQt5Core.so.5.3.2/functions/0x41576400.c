// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fileno，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41576400
// 地址：0x41576400
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41576400(int param_1)

{
  int iVar1;

  if (*(FILE **)(param_1 + 0x50) == (FILE *)0x0) {
    return *(int *)(param_1 + 0x58);
  }
  iVar1 = fileno(*(FILE **)(param_1 + 0x50));
  return iVar1;
}
