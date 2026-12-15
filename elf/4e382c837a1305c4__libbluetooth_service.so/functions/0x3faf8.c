// 功能：将调用转交给 __android_log_print。
// 名称：BTServiceCbk
// 地址：0x3faf8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void spbt::BpBlueToothCallback::BTServiceCbk
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,&DAT_000516ba,"[%s:%d] %s\n","BTServiceCbk",0x30,
                      "bt lib interface is underfined.",param_3);
  return;
}
