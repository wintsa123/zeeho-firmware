// 功能：实现 entry：处理相关业务逻辑；操作全局量 DAT_00029148、LAB_0001591c。
// 名称：entry
// 地址：0x15b58
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_00029148 = 0;
  (*(code *)&LAB_0001591c)
            (&DAT_00029148,android::sp<spnetwork::SPWifiEventListenerImpl>::~sp,&DAT_00029140);
  return;
}
