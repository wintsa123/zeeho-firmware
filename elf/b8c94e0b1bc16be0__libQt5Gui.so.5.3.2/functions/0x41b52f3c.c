// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b50a68，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b52f3c
// 地址：0x41b52f3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b52f3c(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int *param_6,
                 int param_7,int *param_8,int param_9,int *param_10,int param_11,undefined4 param_12
                 )

{
  int iVar1;
  int iVar2;

  param_4 = param_5 - param_4;
  iVar1 = param_2 * -4;
  param_1 = param_1 + param_2 * param_5 * 4;
  do {
    param_1 = param_1 + iVar1;
    *param_6 = *param_6 - param_7;
    *param_10 = *param_10 - param_11;
    iVar2 = *param_8;
    *param_8 = iVar2 - param_9;
    FUN_41b50a68(param_1,*param_6,iVar2 - param_9,*param_10,param_12,param_2,param_3);
    param_4 = param_4 + -1;
  } while (param_4 != 0);
  return;
}
