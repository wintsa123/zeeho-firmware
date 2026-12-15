// 功能：实现 bleGattMgr_regGattUuid：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::bleGattMgr_regGattUuid、__android_log_print、BleGattMgr_regGattUuid，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleGattMgr_regGattUuid
// 地址：0x211c0
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_regGattUuid(unsigned char, unsigned char*, int) */

void __thiscall
spbt::RG440_BlueTooth::bleGattMgr_regGattUuid
          (RG440_BlueTooth *this,uchar param_1,uchar *param_2,int param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_regGattUuid",0x40c,param_1);
  BleGattMgr_regGattUuid(param_1,param_2,param_3);
  return;
}
