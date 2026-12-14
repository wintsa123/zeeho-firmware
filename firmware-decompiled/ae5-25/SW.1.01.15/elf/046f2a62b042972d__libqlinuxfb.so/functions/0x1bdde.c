// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001bd64，返回处理结果。
// 名称：FUN_0001bdde
// 地址：0x1bdde
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int * FUN_0001bdde(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_0001bd64();
  param_1[1] = 0;
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0xc);
  param_1[2] = iVar2 + iVar1;
  param_1[3] = iVar2 + iVar1 + *(int *)(iVar2 + 4) * 0x10;
  return param_1;
}
