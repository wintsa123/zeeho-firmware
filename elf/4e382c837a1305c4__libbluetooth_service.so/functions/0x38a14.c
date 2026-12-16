// 功能：实现 btPhoneMgr_getOutgoingCallNum：查询、读取或获取所需数据；调用 spbt::BlueTooth::btPhoneMgr_getOutgoingCallNum、__android_log_print，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btPhoneMgr_getOutgoingCallNum
// 地址：0x38a14
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_getOutgoingCallNum(spbt::_BTAddr*, char*, int) */

undefined4
spbt::BlueTooth::btPhoneMgr_getOutgoingCallNum(_BTAddr *param_1,char *param_2,int param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_getOutgoingCallNum",0x4d9,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
