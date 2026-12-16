// 功能：实现 companion_proxy_client_start_service：初始化、分配或创建对象并建立所需关联；调用 service_client_factory_start_service，使用字符串 "com.apple.companion_proxy"。
// 名称：companion_proxy_client_start_service
// 地址：0x2184c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4
companion_proxy_client_start_service(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14 [2];

  local_14[0] = 0xffffff00;
  service_client_factory_start_service
            (param_1,"com.apple.companion_proxy",param_2,param_3,companion_proxy_client_new,local_14
            );
  return local_14[0];
}
