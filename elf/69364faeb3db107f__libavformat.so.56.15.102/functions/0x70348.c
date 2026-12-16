// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00070348
// 地址：0x70348
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

bool FUN_00070348(short *param_1)

{
  bool bVar1;

  if (*param_1 == 2) {
    return (*(uint *)(param_1 + 2) & 0xf0) == 0xe0;
  }
  if (*param_1 == 10) {
    bVar1 = (char)param_1[4] == -1;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
