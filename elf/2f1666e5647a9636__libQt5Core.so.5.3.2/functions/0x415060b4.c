// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_415060b4
// 地址：0x415060b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415060b4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    if (param_1 <= iVar2) {
      return 0;
    }
    iVar1 = *(int *)(param_4 + iVar2 * 4) - *(int *)(param_2 + iVar2 * 4);
    if ((iVar1 != 0) ||
       (iVar1 = *(int *)(param_3 + iVar2 * 4) - *(int *)(param_5 + iVar2 * 4), iVar1 != 0)) break;
    iVar2 = iVar2 + 1;
  }
  if (iVar1 < 1) {
    return 0;
  }
  return 1;
}
