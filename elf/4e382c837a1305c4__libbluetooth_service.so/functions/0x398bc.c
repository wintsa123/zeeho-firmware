// 功能：实现 bleGattMgr_addPrimaryService：设置、写入或发送数据；调用 spbt::BlueTooth::bleGattMgr_addPrimaryService、__android_log_print，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：bleGattMgr_addPrimaryService
// 地址：0x398bc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_addPrimaryService(unsigned int, unsigned char*, int) */

undefined4 spbt::BlueTooth::bleGattMgr_addPrimaryService(uint param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_addPrimaryService",0x738,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
