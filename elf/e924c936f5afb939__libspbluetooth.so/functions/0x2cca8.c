// 功能：BnBlueToothCallback：处理 Transact 事件。
// 名称：onTransact
// 地址：0x2cca8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothCallback::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
spbt::BnBlueToothCallback::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","onTransact",0x76,
                      "bt lib interface is underfined.",param_3);
  return 0xffffffda;
}
