// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0003fd64
// 地址：0x3fd64
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fd64(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  while( true ) {
    if (iVar1 == -1) {
      return 0;
    }
    if (param_1 == iVar1) break;
    param_2 = param_2 + 1;
    iVar1 = *param_2;
  }
  return 1;
}
