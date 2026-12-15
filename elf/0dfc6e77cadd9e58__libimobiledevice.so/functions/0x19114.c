// 功能：实现 instproxy_client_new：初始化、分配或创建对象并建立所需关联；调用 property_list_service_client_new、malloc、mutex_init，操作全局量 DAT_00025424，根据条件分支处理，读写参数对象字段。
// 名称：instproxy_client_new
// 地址：0x19114
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int instproxy_client_new(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = property_list_service_client_new(param_1,param_2,&local_14,0,param_1);
  if (iVar1 + 5U < 6) {
    iVar1 = (int)*(short *)(&DAT_00025424 + (iVar1 + 5U) * 2);
    if (iVar1 == 0) {
      puVar2 = malloc(0x20);
      *puVar2 = local_14;
      mutex_init(puVar2 + 1);
      puVar2[7] = 0;
      *param_3 = puVar2;
    }
  }
  else {
    iVar1 = -0x100;
  }
  return iVar1;
}
