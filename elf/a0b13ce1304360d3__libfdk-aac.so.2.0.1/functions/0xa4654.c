// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000a4654
// 地址：0xa4654
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4654(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  param_1 = param_1 >> 1;
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = param_3 + -1;
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      param_1 = param_1 * 2;
      iVar1 = iVar1 * 2;
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        iVar1 = iVar1 + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar1 = iVar1 << (0x20U - param_3 & 0xff);
  }
  return iVar1;
}
