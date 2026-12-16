// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2ff82
// 地址：0x41b2ff82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2ff82(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)*param_2;
  while ((iVar2 != 0 && (iVar1 = ((int *)*param_2)[iVar2 * 0xf + 1], iVar1 != 0))) {
    iVar2 = iVar1;
  }
  *param_1 = param_2;
  param_1[1] = iVar2;
  return;
}
