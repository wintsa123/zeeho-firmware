// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000938bc，根据条件分支处理，返回处理结果。
// 名称：FUN_00093c44
// 地址：0x93c44
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00093c44(uint param_1,int param_2)

{
  int iVar1;

  if (param_1 < 0xe) {
    iVar1 = FUN_000938bc(param_2,param_1);
    return iVar1 * (param_2 >> 5) + 1 >> 1;
  }
  return -1;
}
