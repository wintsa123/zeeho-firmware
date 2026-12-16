// 功能：EventStreamDecoder：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x365cca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamDecoder::operator bool() const */

bool __thiscall
Aws::Utils::Event::EventStreamDecoder::operator_cast_to_bool(EventStreamDecoder *this)

{
  bool bVar1;

  bVar1 = EventStreamHandler::operator_cast_to_bool(*(EventStreamHandler **)(this + 0xe0));
  return bVar1;
}
