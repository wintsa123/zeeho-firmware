// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_419032f6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419032ce
// 地址：0x419032ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419032ce(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_2 == 0) {
LAB_419032f6:
    iVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x124);
    piVar3 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
    do {
      if (piVar3 == (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4)) goto LAB_419032f6;
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
    } while (*(int *)(iVar1 + 8) != param_2);
  }
  return iVar1;
}
