// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbef2c、FUN_41bbf0fe，包含循环遍历。
// 名称：FUN_41bbf15e
// 地址：0x41bbf15e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbf15e(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_1;
  iVar3 = param_1;
  iVar4 = param_2;
  while (iVar1 = param_2 - iVar2, 0x30 < iVar1) {
    FUN_41bbef2c(iVar2,iVar2 + 0x38,param_4,iVar1,iVar3,iVar4);
    iVar2 = iVar2 + 0x38;
  }
  FUN_41bbef2c(iVar2,param_2,param_4,iVar1,iVar3,iVar4);
  for (iVar2 = 7; iVar2 < param_2 - param_1 >> 3; iVar2 = iVar2 << 2) {
    FUN_41bbf0fe(param_1,param_2,param_3,iVar2,param_4 & 0xff);
    FUN_41bbf0fe(param_3,(param_2 - param_1) + param_3,param_1,iVar2 << 1,param_4 & 0xff);
  }
  return;
}
