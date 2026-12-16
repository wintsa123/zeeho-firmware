// 功能：实现 btSrv_getDenyConnection：查询、读取或获取所需数据；调用 spbt::BpBlueTooth::btSrv_getDenyConnection、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrv_getDenyConnection
// 地址：0x2ec30
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getDenyConnection(spbt::_BTAddr*, unsigned int*) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_getDenyConnection(BpBlueTooth *this,_BTAddr *param_1,uint *param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_getDenyConnection",0x1ec,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
