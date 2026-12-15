// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41942c46，读写参数对象字段，返回处理结果。
// 名称：FUN_4193d5dc
// 地址：0x4193d5dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4193d5dc(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  piVar1 = (int *)FUN_41942c46(iVar2 + 0x44,param_2,0);
  return *piVar1 != *(int *)(iVar2 + 0x44);
}
