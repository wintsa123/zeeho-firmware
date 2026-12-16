// 功能：实现 entry：处理相关业务逻辑；操作全局量 DAT_00026118、LAB_00012e50。
// 名称：entry
// 地址：0x13050
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_00026118 = 0;
  (*(code *)&LAB_00012e50)
            (&DAT_00026118,android::sp<spnetwork::SPNetworkMsgListenerImpl>::~sp,&DAT_00026110);
  return;
}
