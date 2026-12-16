// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000。
// 名称：FUN_41b0c936
// 地址：0x41b0c936
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b0c936(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar1 = param_2 + param_1 * 0x10000;
  param_4 = param_4 + -1;
  iVar3 = 0;
  while( true ) {
    if (param_4 < iVar3) {
      return 0;
    }
    iVar2 = iVar3 + (param_4 - iVar3 >> 1);
    uVar4 = *(uint *)(param_3 + iVar2 * 8);
    if (uVar4 == uVar1) break;
    if (uVar4 < uVar1) {
      iVar3 = iVar2 + 1;
    }
    else {
      param_4 = iVar2 + -1;
    }
  }
  return *(undefined4 *)(param_3 + iVar2 * 8 + 4);
}
