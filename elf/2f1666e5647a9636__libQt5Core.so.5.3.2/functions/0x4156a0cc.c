// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41569f88、FUN_41569f24、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：FUN_4156a0cc
// 地址：0x4156a0cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4156a0cc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_1c;

  iVar2 = *(int *)(param_2 + 4);
  iVar3 = *(int *)(iVar2 + 8);
  iStack_1c = param_2;
  FUN_41569f88(&iStack_1c);
  iVar1 = FUN_41569f24(param_2,&iStack_1c,0);
  *param_1 = iVar2 + 0x10 + (iVar1 + iVar3) * 4;
  FUN_414d7bdc(&iStack_1c);
  return param_1;
}
