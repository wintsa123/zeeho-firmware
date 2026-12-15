// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41879234，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418793b6
// 地址：0x418793b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418793b6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_41879234();
  iVar4 = 0;
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xc0); iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(param_1 + 200) + iVar2 * 0x24 + *(int *)(*(int *)(param_1 + 200) + 0xc);
    iVar3 = iVar3 + *(int *)(iVar1 + 4) + *(int *)(iVar1 + 0x14);
    iVar4 = iVar4 + *(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0xc);
  }
  if (0x7fffe < iVar3) {
    iVar3 = 0x7ffff;
  }
  if (0x7fffe < iVar4) {
    iVar4 = 0x7ffff;
  }
  if ((*(int *)(param_1 + 0xa0) < 1) || (*(int *)(param_1 + 0xa0) != param_2)) {
    *(int *)(param_1 + 0x88) = param_2;
    *(int *)(param_1 + 0x8c) = iVar3;
    *(int *)(param_1 + 0x90) = iVar4;
  }
  else {
    *(int *)(param_1 + 0x94) = iVar3;
    *(int *)(param_1 + 0x98) = iVar4;
  }
  return;
}
