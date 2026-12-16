// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00018e86
// 地址：0x18e86
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00018e86(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (iVar1 == param_2) {
      return 1;
    }
    if (param_1[1] == 0 && *param_1 == 1) break;
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 2;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  return 0;
}
