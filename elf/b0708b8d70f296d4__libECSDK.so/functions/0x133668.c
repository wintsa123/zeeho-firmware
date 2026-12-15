// 功能：构造 NetworkOTA 对象。
// 名称：NetworkOTA
// 地址：0x133668
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::NetworkOTA() */

NetworkOTA * __thiscall CarbitECSDK::NetworkOTA::NetworkOTA(NetworkOTA *this)

{
  Value *pVVar1;
  Value aVStack_28 [24];

  Json::Value::Value((Value *)this,0);
  *(undefined4 *)(this + 0x2c) = 1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  pVVar1 = (Value *)Json::Value::operator[]((Value *)this,"android");
  Json::Value::Value(aVStack_28,"abc123");
  Json::Value::operator=(pVVar1,aVStack_28);
  Json::Value::~Value(aVStack_28);
  pVVar1 = (Value *)Json::Value::operator[]((Value *)this,"ios");
  Json::Value::Value(aVStack_28,"123abc");
  Json::Value::operator=(pVVar1,aVStack_28);
  Json::Value::~Value(aVStack_28);
  pVVar1 = (Value *)Json::Value::operator[]((Value *)this,"yl");
  Json::Value::Value(aVStack_28,"sdil23cop");
  Json::Value::operator=(pVVar1,aVStack_28);
  Json::Value::~Value(aVStack_28);
  pVVar1 = (Value *)Json::Value::operator[]((Value *)this,"wince");
  Json::Value::Value(aVStack_28,"wince");
  Json::Value::operator=(pVVar1,aVStack_28);
  Json::Value::~Value(aVStack_28);
  pVVar1 = (Value *)Json::Value::operator[]((Value *)this,"android_machine");
  Json::Value::Value(aVStack_28,"a_machine");
  Json::Value::operator=(pVVar1,aVStack_28);
  Json::Value::~Value(aVStack_28);
  pVVar1 = (Value *)Json::Value::operator[]((Value *)this,"car_machine");
  Json::Value::Value(aVStack_28,"c_machine");
  Json::Value::operator=(pVVar1,aVStack_28);
  Json::Value::~Value(aVStack_28);
  return this;
}
