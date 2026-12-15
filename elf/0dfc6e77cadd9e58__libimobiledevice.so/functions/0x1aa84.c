// 功能：实现 diagnostics_relay_client_start_service：初始化、分配或创建对象并建立所需关联；调用 service_client_factory_start_service，使用字符串 "com.apple.mobile.diagnostics_relay"。
// 名称：diagnostics_relay_client_start_service
// 地址：0x1aa84
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
diagnostics_relay_client_start_service(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = 0xffffff00;
  service_client_factory_start_service
            (param_1,"com.apple.mobile.diagnostics_relay",param_2,param_3,
             diagnostics_relay_client_new,&local_c,param_3);
  return local_c;
}
