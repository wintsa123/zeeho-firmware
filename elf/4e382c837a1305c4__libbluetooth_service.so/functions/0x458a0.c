// 功能：将调用转交给 __android_log_print。
// 名称：BTSppCbk
// 地址：0x458a0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::EventHandler::BTSppCbk(int, spbt::_BTAddr*, spbt::BTSppEventType, void*) */

void spbt::EventHandler::BTSppCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"EventHandler","[%s:%d] %s\n","BTSppCbk",0x2c,
                      "bt lib interface is underfined.",param_3);
  return;
}
