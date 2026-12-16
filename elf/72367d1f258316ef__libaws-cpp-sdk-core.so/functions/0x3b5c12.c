// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：operator.cast.to.long_long
// 地址：0x3b5c12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<long long>::operator long long() const */

longlong __thiscall std::__atomic_base::operator_cast_to_long_long(__atomic_base *this)

{
  operator&(5,0xffff);
  ExclusiveAccess(this);
  DataMemoryBarrier(0x1b);
  return *(longlong *)this;
}
