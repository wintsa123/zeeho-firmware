// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0cb7e
// 地址：0x41b0cb7e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0cb7e(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_1;
  uVar3 = param_1[1];
  while (puVar1 = param_1 + -2, uVar2 < *puVar1) {
    *param_1 = *puVar1;
    param_1[1] = param_1[-1];
    param_1 = puVar1;
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}
