// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41982ec0
// 地址：0x41982ec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41982ec0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_2;
  if (iVar2 == *(int *)(param_1 + 0x5c)) {
    iVar1 = *param_3;
    if ((iVar1 == 2) || (iVar1 == 5)) {
      *param_2 = *param_4;
      *param_4 = iVar2;
      *param_3 = *param_5;
      *param_5 = iVar1;
    }
  }
  else {
    iVar3 = *param_4;
    iVar1 = *param_5;
    if (iVar3 == *(int *)(param_1 + 0x5c)) {
      if ((iVar1 != 2) && (iVar1 != 5)) {
        *param_2 = iVar3;
        *param_4 = iVar2;
        iVar2 = *param_3;
        *param_3 = iVar1;
        *param_5 = iVar2;
      }
    }
    else {
      iVar4 = *param_3;
      if (iVar4 < iVar1) {
        *param_2 = iVar3;
        *param_4 = iVar2;
        *param_3 = iVar1;
        *param_5 = iVar4;
      }
    }
  }
  return;
}
