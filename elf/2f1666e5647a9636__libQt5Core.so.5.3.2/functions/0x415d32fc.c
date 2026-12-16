// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7e98、FUN_415d324e、FUN_415d7da2，使用字符串 "NDATA"，根据条件分支处理，返回处理结果。
// 名称：FUN_415d32fc
// 地址：0x415d32fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d32fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_415d7e98();
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = FUN_415d324e(param_1,"NDATA",0x24,1,param_4), iVar2 == 0)) {
    FUN_415d7da2(param_1,0x20);
  }
  return iVar2;
}
