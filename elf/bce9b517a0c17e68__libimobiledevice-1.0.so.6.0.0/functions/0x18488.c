// 功能：实现 service_client_factory_start_service：初始化、分配或创建对象并建立所需关联；调用 lockdownd_client_new_with_handshake、lockdownd_start_service、lockdownd_client_free、service_client_new、lockdownd_service_descriptor_free，根据条件分支处理，读写参数对象字段。
// 名称：service_client_factory_start_service
// 地址：0x18488
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4
service_client_factory_start_service
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
          code *param_5,int *param_6)

{
  int iVar1;
  undefined4 local_20;
  short *local_1c;

  *param_3 = 0;
  local_20 = 0;
  local_1c = (short *)lockdownd_client_new_with_handshake(param_1,&local_20,param_4);
  if (local_1c == (short *)0x0) {
    lockdownd_start_service(local_20,param_2,&local_1c);
    lockdownd_client_free(local_20);
    if ((local_1c != (short *)0x0) && (*local_1c != 0)) {
      if (param_5 == (code *)0x0) {
        iVar1 = service_client_new(param_1,local_1c,param_3);
      }
      else {
        iVar1 = (*param_5)();
      }
      if (param_6 != (int *)0x0) {
        *param_6 = iVar1;
      }
      lockdownd_service_descriptor_free(local_1c);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 0xfffffffb;
}
