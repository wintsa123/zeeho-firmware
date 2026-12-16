// 功能：BlueTooth：注销 BTCallback。
// 名称：unregisterBTCallback
// 地址：0x37e44
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::unregisterBTCallback(int, spbt::BTCallbackType) */

undefined4 __thiscall
spbt::BlueTooth::unregisterBTCallback(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","unregisterBTCallback",0xf3,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
