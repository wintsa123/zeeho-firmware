// 功能：将调用转交给 __android_log_print。
// 名称：BTAudioCbk
// 地址：0x3fa28
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BTAudioCbk(int, spbt::_BTAddr*, spbt::BTAudioEventType, void*) */

void spbt::BpBlueToothCallback::BTAudioCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,&DAT_000516ba,"[%s:%d] %s\n","BTAudioCbk",0x44,
                      "bt lib interface is underfined.",param_3);
  return;
}
