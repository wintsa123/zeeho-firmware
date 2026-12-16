// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4193c4a8、FUN_4193bd78，根据条件分支处理，返回处理结果。
// 名称：FUN_4193c534
// 地址：0x4193c534
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193c534(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  FUN_4193c4a8();
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0xc);
  if (((iVar1 == 0) || (iVar1 = FUN_4193bd78(iVar1,param_2), iVar1 == 0)) ||
     (*param_2 < *(int *)(iVar1 + 0xc))) {
    iVar1 = iVar2 + 8;
  }
  return iVar1;
}
