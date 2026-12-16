// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41baba18
// 地址：0x41baba18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baba18(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == param_2) {
      param_1 = (int *)(iVar1 + 8);
    }
    else {
      param_1 = (int *)(iVar1 + 0xc);
    }
  }
  iVar1 = *(int *)(param_2 + 8);
  *param_1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(*param_1 + 0xc);
  if (*(int *)(*param_1 + 0xc) != 0) {
    *(int *)(*(int *)(*param_1 + 0xc) + 4) = param_2;
  }
  *(int *)(*param_1 + 0xc) = param_2;
  *(int *)(param_2 + 4) = *param_1;
  return;
}
