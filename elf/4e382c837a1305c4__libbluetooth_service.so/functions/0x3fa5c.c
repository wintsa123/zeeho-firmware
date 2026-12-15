// 功能：将调用转交给 __android_log_print。
// 名称：BTPhoneBookCbk
// 地址：0x3fa5c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BTPhoneBookCbk(int, spbt::_BTAddr*, spbt::BTPhonebookEvent, void*) */

void spbt::BpBlueToothCallback::BTPhoneBookCbk
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,&DAT_000516ba,"[%s:%d] %s\n","BTPhoneBookCbk",0x3f,
                      "bt lib interface is underfined.",param_3);
  return;
}
