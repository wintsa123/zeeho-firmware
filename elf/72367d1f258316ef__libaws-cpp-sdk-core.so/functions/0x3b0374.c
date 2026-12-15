// 功能：构造 EventHeaderValue 对象。
// 名称：EventHeaderValue
// 地址：0x3b0374
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventHeaderValue::EventHeaderValue(Aws::Utils::Event::EventHeaderValue const&)
    */

EventHeaderValue * __thiscall
Aws::Utils::Event::EventHeaderValue::EventHeaderValue
          (EventHeaderValue *this,EventHeaderValue *param_1)

{
  undefined4 uVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  Array<unsigned_char>::Array((Array<unsigned_char> *)(this + 4),(Array *)(param_1 + 4));
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
  return this;
}
