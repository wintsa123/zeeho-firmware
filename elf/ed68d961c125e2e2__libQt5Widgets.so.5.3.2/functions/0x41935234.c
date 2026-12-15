// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41935234
// 地址：0x41935234
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935234(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;

  while (iVar1 = param_3, param_3 = iVar1 + param_4 + 1 >> 1, 0 < param_4 - iVar1) {
    if (*param_2 < *(int *)(*param_1 + param_3 * 4 + *(int *)(*param_1 + 0xc))) {
      param_4 = param_3 + -1;
      param_3 = iVar1;
    }
  }
  return;
}
