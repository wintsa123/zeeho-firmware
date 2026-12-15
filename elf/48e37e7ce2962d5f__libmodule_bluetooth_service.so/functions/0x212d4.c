// 功能：实现 bleGattMgr_Disconnect：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::bleGattMgr_Disconnect、__android_log_print、BleGattMgr_Disconnect，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleGattMgr_Disconnect
// 地址：0x212d4
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_Disconnect(unsigned int, spbt::_BTAddr*, unsigned int) */

void __thiscall
spbt::RG440_BlueTooth::bleGattMgr_Disconnect
          (RG440_BlueTooth *this,uint param_1,_BTAddr *param_2,uint param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_Disconnect",0x434,param_1);
  BleGattMgr_Disconnect(param_1,param_2,param_3);
  return;
}
