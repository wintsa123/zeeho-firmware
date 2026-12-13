// 功能：功能未能确认；函数体调用了 FUN_0001ac94、FUN_00021094。
// 名称：FUN_00021164
// 地址：0x21164
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int * FUN_00021164(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_0001ac94(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_00021094(param_1);
  }
  return param_1;
}
