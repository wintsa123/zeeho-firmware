// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_00020d14
// 地址：0x20d14
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int * FUN_00020d14(int *param_1)

{
  int iVar1;

  iVar1 = FUN_0001acb6(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  return param_1;
}
