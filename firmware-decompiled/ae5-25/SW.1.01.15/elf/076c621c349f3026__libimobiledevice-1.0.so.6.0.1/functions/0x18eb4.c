// 功能：功能未能确认；可见对 property_list_service_receive_plist 的调用。
// 名称：FUN_00018eb4
// 地址：0x18eb4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int FUN_00018eb4(undefined4 *param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (*param_2 != 0) {
    return -1;
  }
  iVar1 = property_list_service_receive_plist(*param_1);
  if (5 < iVar1 + 5U) {
    iVar1 = -0x100;
  }
  return iVar1;
}
