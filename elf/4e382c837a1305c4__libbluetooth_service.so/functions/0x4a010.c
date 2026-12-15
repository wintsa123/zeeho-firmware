// 功能：实现 btSrv_getLocalBtName：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv_getLocalBtName、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btSrv_getLocalBtName
// 地址：0x4a010
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getLocalBtName(char*, int) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_getLocalBtName(BpBlueTooth *this,char *param_1,int param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_getLocalBtName",0x1a8,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
