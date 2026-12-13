// 功能：功能未能确认；可见对 property_list_service_client_new 的调用。
// 名称：house_arrest_client_new
// 地址：0x1ebb4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int house_arrest_client_new(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14 [2];

  local_14[0] = 0;
  iVar1 = property_list_service_client_new(param_1,param_2,local_14);
  if (iVar1 + 3U < 4) {
    if (iVar1 == 0) {
      puVar2 = malloc(8);
      puVar2[1] = 0;
      *param_3 = puVar2;
      *puVar2 = local_14[0];
      return 0;
    }
  }
  else {
    iVar1 = -0x100;
  }
  return iVar1;
}
