// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00037a80
// 地址：0x37a80
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00037a80(undefined4 param_1,void *param_2)

{
  int iVar1;

  iVar1 = FUN_00037a00();
  if (iVar1 < 0) {
    free(param_2);
    return iVar1;
  }
  return iVar1;
}
