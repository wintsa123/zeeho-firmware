// 功能：实现 btSrv_GattDisconnect：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::btSrv_GattDisconnect、__android_log_print、BTSrv_GattDisconnect，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_GattDisconnect
// 地址：0x1fedc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_GattDisconnect(unsigned int, spbt::_BTAddr*, unsigned int) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_GattDisconnect
          (RG440_BlueTooth *this,uint param_1,_BTAddr *param_2,uint param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_GattDisconnect",0x14c,param_1);
  BTSrv_GattDisconnect(param_1,param_2,param_3);
  return;
}
