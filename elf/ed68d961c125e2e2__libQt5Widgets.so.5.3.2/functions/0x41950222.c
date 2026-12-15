// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195009a、FUN_419501c8，包含循环遍历。
// 名称：FUN_41950222
// 地址：0x41950222
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41950222(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_1;
  iVar3 = param_1;
  iVar4 = param_2;
  while (iVar1 = param_2 - iVar2, 0x30 < iVar1) {
    FUN_4195009a(iVar2,iVar2 + 0x38,param_4,iVar1,iVar3,iVar4);
    iVar2 = iVar2 + 0x38;
  }
  FUN_4195009a(iVar2,param_2,param_4,iVar1,iVar3,iVar4);
  for (iVar2 = 7; iVar2 < param_2 - param_1 >> 3; iVar2 = iVar2 << 2) {
    FUN_419501c8(param_1,param_2,param_3,iVar2,param_4);
    FUN_419501c8(param_3,(param_2 - param_1) + param_3,param_1,iVar2 << 1,param_4);
  }
  return;
}
