// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e7f56，返回处理结果。
// 名称：FUN_414e7fde
// 地址：0x414e7fde
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414e7fde(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_414e7f56();
  param_1[1] = 0;
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0xc);
  param_1[2] = iVar2 + iVar1;
  param_1[3] = iVar2 + *(int *)(iVar2 + 4) * 0xc + iVar1;
  return param_1;
}
