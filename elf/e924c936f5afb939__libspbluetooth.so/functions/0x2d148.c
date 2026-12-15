// 功能：实现 bleGattMgr_Disconnect：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::bleGattMgr_Disconnect、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：bleGattMgr_Disconnect
// 地址：0x2d148
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_Disconnect(unsigned int, spbt::_BTAddr*, unsigned int) */

undefined4 spbt::BpBlueTooth::bleGattMgr_Disconnect(uint param_1,_BTAddr *param_2,uint param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","bleGattMgr_Disconnect",0x38e,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
