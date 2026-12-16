// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187eba8
// 地址：0x4187eba8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187eba8(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_1;
  iVar1 = param_2;
  while (iVar1 < (param_3 + -1) / 2) {
    iVar3 = (iVar1 + 1) * 2;
    iVar4 = iVar3 + -1;
    if (*(int *)(iVar2 + (iVar1 + 1) * 8) < *(int *)(iVar2 + iVar4 * 4)) {
      iVar3 = iVar4;
    }
    *(undefined4 *)(iVar2 + iVar1 * 4) = *(undefined4 *)(iVar2 + iVar3 * 4);
    iVar1 = iVar3;
  }
  iVar3 = iVar1;
  if ((-1 < param_3 << 0x1f) && (iVar1 == (param_3 + -2) / 2)) {
    iVar3 = iVar1 * 2 + 1;
    *(undefined4 *)(iVar2 + iVar1 * 4) = *(undefined4 *)(iVar2 + iVar3 * 4);
  }
  iVar1 = (iVar3 + -1) - (iVar3 + -1 >> 0x1f);
  while( true ) {
    iVar4 = iVar1 >> 1;
    if ((iVar3 <= param_2) || (iVar1 = *(int *)(iVar2 + iVar4 * 4), param_4 <= iVar1)) break;
    *(int *)(iVar2 + iVar3 * 4) = iVar1;
    iVar1 = (iVar4 + -1) - (iVar4 + -1 >> 0x1f);
    iVar3 = iVar4;
  }
  *(int *)(iVar2 + iVar3 * 4) = param_4;
  return;
}
