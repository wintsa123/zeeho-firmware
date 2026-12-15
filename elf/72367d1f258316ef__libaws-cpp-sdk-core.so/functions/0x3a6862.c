// 功能：构造 EventHeaderValue 对象。
// 名称：EventHeaderValue
// 地址：0x3a6862
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::EventHeaderValue(long long,
   Aws::Utils::Event::EventHeaderValue::EventHeaderType) */

EventHeaderValue * __thiscall
Aws::Utils::Event::EventHeaderValue::EventHeaderValue
          (EventHeaderValue *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          int param_5)

{
  *(int *)this = param_5;
  Array<unsigned_char>::Array((Array<unsigned_char> *)(this + 4),0);
  *(undefined8 *)(this + 0x10) = 0;
  if (param_5 == 8) {
    *(undefined4 *)(this + 0x10) = param_3;
    *(undefined4 *)(this + 0x14) = param_4;
  }
  else {
    *(undefined4 *)(this + 0x10) = param_3;
    *(undefined4 *)(this + 0x14) = param_4;
  }
  return this;
}
