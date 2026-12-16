// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x124，返回处理结果。
// 名称：FUN_419032fa
// 地址：0x419032fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419032fa(int param_1,int param_2)

{
  int iVar1;

  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 0x124);
    if (param_2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      return *(undefined4 *)(iVar1 + (param_2 + *(int *)(iVar1 + 8)) * 4 + 0x10);
    }
  }
  return 0;
}
