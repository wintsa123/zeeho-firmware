// 功能：将调用转交给 __android_log_print。
// 名称：BTAudioCbk
// 地址：0x4586c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::EventHandler::BTAudioCbk(int, spbt::_BTAddr*, spbt::BTAudioEventType, void*) */

void spbt::EventHandler::BTAudioCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"EventHandler","[%s:%d] %s\n","BTAudioCbk",0x27,
                      "bt lib interface is underfined.",param_3);
  return;
}
