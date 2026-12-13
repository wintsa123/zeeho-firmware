// 功能：功能未能确认；可见对 service_client_factory_start_service 的调用。
// 名称：mobile_image_mounter_start_service
// 地址：0x1d4d8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4
mobile_image_mounter_start_service(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14 [2];

  local_14[0] = 0xffffff00;
  service_client_factory_start_service
            (param_1,"com.apple.mobile.mobile_image_mounter",param_2,param_3,
             mobile_image_mounter_new,local_14);
  return local_14[0];
}
