// 功能：EventLoopGroup：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3fdc14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::EventLoopGroup::operator bool() const */

bool __thiscall Aws::Crt::Io::EventLoopGroup::operator_cast_to_bool(EventLoopGroup *this)

{
  return *(int *)(this + 4) == 0;
}
