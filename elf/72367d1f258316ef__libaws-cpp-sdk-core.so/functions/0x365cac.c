// 功能：EventStreamHandler：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x365cac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::operator bool() const */

bool __thiscall
Aws::Utils::Event::EventStreamHandler::operator_cast_to_bool(EventStreamHandler *this)

{
  return (bool)((byte)this[4] ^ 1);
}
