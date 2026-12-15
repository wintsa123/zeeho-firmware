// 功能：将调用转交给 __android_log_print。
// 名称：BTPhoneCbk
// 地址：0x3fa90
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BTPhoneCbk(int, spbt::_BTAddr*, spbt::BTPhoneEventType, int) */

void spbt::BpBlueToothCallback::BTPhoneCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,&DAT_000516ba,"[%s:%d] %s\n","BTPhoneCbk",0x3a,
                      "bt lib interface is underfined.",param_3);
  return;
}
