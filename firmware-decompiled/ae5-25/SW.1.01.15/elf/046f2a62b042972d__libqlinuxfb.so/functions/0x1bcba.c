// 功能：功能未能确认；函数体调用了 FUN_0001bc7a。
// 名称：FUN_0001bcba
// 地址：0x1bcba
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int * FUN_0001bcba(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_0001bc7a();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
