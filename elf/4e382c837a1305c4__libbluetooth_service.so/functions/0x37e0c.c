// 功能：BlueTooth：注册 BTCallback。
// 名称：registerBTCallback
// 地址：0x37e0c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::registerBTCallback(int, spbt::BTCallbackType) */

undefined4 __thiscall
spbt::BlueTooth::registerBTCallback(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","registerBTCallback",0xef,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
