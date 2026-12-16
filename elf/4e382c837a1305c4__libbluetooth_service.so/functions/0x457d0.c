// 功能：将调用转交给 __android_log_print。
// 名称：BTConnectionCbk
// 地址：0x457d0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::EventHandler::BTConnectionCbk(int, spbt::_BTAddr*, spbt::BTProfileType, spbt::BTConnState)
    */

void spbt::EventHandler::BTConnectionCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"EventHandler","[%s:%d] %s\n","BTConnectionCbk",0x18,
                      "bt lib interface is underfined.",param_3);
  return;
}
