// 功能：实现 btSppMgr_sendData：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSppMgr_sendData、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btSppMgr_sendData
// 地址：0x48448
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSppMgr_sendData(spbt::_BTAddr*, char*, unsigned short) */

undefined4 spbt::BpBlueTooth::btSppMgr_sendData(_BTAddr *param_1,char *param_2,ushort param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSppMgr_sendData",0x33d,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
