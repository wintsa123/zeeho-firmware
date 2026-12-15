// 功能：实现 bleGattMgr_WriteData：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr_WriteData、__android_log_print，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：bleGattMgr_WriteData
// 地址：0x39884
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_WriteData(unsigned int, unsigned short, int, unsigned int, unsigned
   char*, unsigned short) */

undefined4
spbt::BlueTooth::bleGattMgr_WriteData
          (uint param_1,ushort param_2,int param_3,uint param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_WriteData",0x735,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
