// 功能：实现 entry：处理相关业务逻辑；操作全局量 LAB_00015e98、DAT_0002c184。
// 名称：entry
// 地址：0x160d8
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  network::gWifiManager = 0;
  (*(code *)&LAB_00015e98)
            (&network::gWifiManager,android::sp<network::WifiManager>::~sp,&DAT_0002c184);
  return;
}
