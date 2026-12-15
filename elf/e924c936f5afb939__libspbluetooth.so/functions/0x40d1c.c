// 功能：将调用转交给 __android_log_print。
// 名称：BTServiceCbk
// 地址：0x40d1c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void spbt::BpBlueToothCallback::BTServiceCbk
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,&DAT_000463fa,"[%s:%d] %s\n","BTServiceCbk",0x30,
                      "bt lib interface is underfined.",param_3);
  return;
}
