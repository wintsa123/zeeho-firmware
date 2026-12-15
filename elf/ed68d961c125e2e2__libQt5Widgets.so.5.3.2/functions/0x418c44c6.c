// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDate::QDate、FUN_418c80c8，操作全局量 LAB_418c44e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_418c44c6
// 地址：0x418c44c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418c44c6(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;

  iVar2 = 1;
  local_20 = (int)param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  do {
    QDate::QDate((QDate *)&local_20,*(int *)(param_2 + 0x28),*(int *)(param_2 + 0x2c),iVar2);
    iVar1 = FUN_418c80c8((QDate *)&local_20);
    if (iVar1 != 0) goto LAB_418c44e8;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x20);
  local_20 = 0;
  iStack_1c = -0x80000000;
LAB_418c44e8:
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  return (int)param_1;
}
