// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4191c044
// 地址：0x4191c044
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191c044(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (iVar2 == *(int *)(param_1 + 0x18)) {
      return param_1;
    }
    iVar2 = iVar2 + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 4) + -4 + iVar2 * 4);
  } while (param_1 == iVar1);
  return iVar1;
}
