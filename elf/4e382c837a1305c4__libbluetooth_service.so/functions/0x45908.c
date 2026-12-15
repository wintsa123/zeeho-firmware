// 功能：将调用转交给 __android_log_print。
// 名称：BTRfcommCbk
// 地址：0x45908
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::EventHandler::BTRfcommCbk(int, spbt::_BTAddr*, spbt::BTRfcommEventType, void*) */

void spbt::EventHandler::BTRfcommCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"EventHandler","[%s:%d] %s\n","BTRfcommCbk",0x37,
                      "bt lib interface is underfined.",param_3);
  return;
}
