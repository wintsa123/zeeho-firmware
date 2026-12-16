// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b2742e
// 地址：0x41b2742e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2742e(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  iVar1 = *piVar3;
  while( true ) {
    while( true ) {
      if (iVar1 == 0) {
        return;
      }
      if ((uint)piVar3[iVar1 * 0xf + param_3 + 4] <= param_2) break;
      iVar1 = piVar3[iVar1 * 0xf + 1];
    }
    uVar2 = piVar3[iVar1 * 0xf + param_3 + 4] + piVar3[iVar1 * 0xf + param_3 + 7];
    if (param_2 < uVar2) break;
    iVar1 = piVar3[iVar1 * 0xf + 2];
    param_2 = param_2 - uVar2;
  }
  return;
}
