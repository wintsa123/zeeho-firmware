// 功能：功能未能确认；可见对 afc_client_new_with_service_client 的调用。
// 名称：afc_client_new_from_house_arrest_client
// 地址：0x1ed44
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int afc_client_new_from_house_arrest_client(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 7;
  }
  if (((undefined4 *)*param_1 == (undefined4 *)0x0) || (param_1[1] == 1)) {
    return 7;
  }
  iVar1 = afc_client_new_with_service_client(*(undefined4 *)*param_1);
  if (iVar1 == 0) {
    param_1[1] = 1;
  }
  return iVar1;
}
