// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419547a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419615ac
// 地址：0x419615ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419615ac(int *param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_2;
  while (iVar2 = *param_1, iVar3 < (param_3 + -1) / 2) {
    iVar2 = (iVar3 + 1) * 2;
    iVar1 = FUN_419547a0(param_5);
    if (iVar1 != 0) {
      iVar2 = iVar2 + -1;
    }
    *(undefined4 *)(*param_1 + iVar3 * 4) = *(undefined4 *)(*param_1 + iVar2 * 4);
    iVar3 = iVar2;
  }
  iVar1 = iVar3;
  if ((-1 < param_3 << 0x1f) && (iVar3 == (param_3 + -2) / 2)) {
    iVar1 = iVar3 * 2 + 1;
    *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar1 * 4);
  }
  iVar3 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
  while( true ) {
    iVar4 = iVar3 >> 1;
    if ((iVar1 <= param_2) ||
       (iVar3 = (*param_5)(*(undefined4 *)(iVar2 + iVar4 * 4),param_4), iVar3 == 0)) break;
    *(undefined4 *)(iVar2 + iVar1 * 4) = *(undefined4 *)(iVar2 + iVar4 * 4);
    iVar3 = (iVar4 + -1) - (iVar4 + -1 >> 0x1f);
    iVar1 = iVar4;
  }
  *(undefined4 *)(iVar2 + iVar1 * 4) = param_4;
  return;
}
