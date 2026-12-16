// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188a94c、FUN_418e75c4、FUN_418e6834、FUN_418e4c1a、FUN_418e70e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e6a44
// 地址：0x418e6a44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e6a44(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x1d0;
  iVar1 = FUN_4188a94c(iVar2);
  if (iVar1 == 0) {
    return;
  }
  FUN_418e75c4(param_1 + 0x10,iVar2);
  FUN_418e6834(param_1,param_1 + 0x10,1);
  if (param_2 == 0) {
    FUN_418e4c1a(iVar2);
  }
  FUN_418e70e0(param_1 + 0x400);
  *(undefined4 *)(param_1 + 0x414) = 0;
  FUN_418e5428(param_1);
  return;
}
