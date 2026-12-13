// 功能：功能未能确认；可见对 mnt_cache_read_tags 的调用。
// 名称：FUN_00019d68
// 地址：0x19d68
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00019d68(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    return -0x16;
  }
  if (param_3 == 0) {
    return -0x16;
  }
  iVar1 = mnt_cache_read_tags();
  if (iVar1 == 0) {
    iVar1 = FUN_00019878(param_1,param_2,param_3);
    *param_4 = iVar1;
    return -(uint)(iVar1 == 0);
  }
  return iVar1;
}
