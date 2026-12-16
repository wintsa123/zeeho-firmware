// 功能：实现 bleGattMgr_regGattUuid：处理相关业务逻辑；调用 spbt::BpBlueTooth::bleGattMgr_regGattUuid、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：bleGattMgr_regGattUuid
// 地址：0x2d260
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_regGattUuid(unsigned char, unsigned char*, int) */

undefined4 spbt::BpBlueTooth::bleGattMgr_regGattUuid(uchar param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","bleGattMgr_regGattUuid",0x36d,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
