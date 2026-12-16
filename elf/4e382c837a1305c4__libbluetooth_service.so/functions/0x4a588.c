// 功能：实现 establishCallback：处理相关业务逻辑；调用 spbt::BpBlueTooth::establishCallback、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：establishCallback
// 地址：0x4a588
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::establishCallback(int, android::sp<spbt::IBlueToothCallback> const&) */

undefined4 __thiscall
spbt::BpBlueTooth::establishCallback(BpBlueTooth *this,int param_1,sp *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","establishCallback",0x15b,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
