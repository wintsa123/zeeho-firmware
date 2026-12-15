// 功能：实现 entry：处理相关业务逻辑；操作全局量 LAB_00013ff4、DAT_00027138。
// 名称：entry
// 地址：0x141b0
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  network::gNetworkManager = 0;
  (*(code *)&LAB_00013ff4)
            (&network::gNetworkManager,android::sp<network::NetworkManagerItf>::~sp,&DAT_00027138);
  return;
}
