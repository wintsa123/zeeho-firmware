// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x227e32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::hash<std::thread::id>::TEMPNAMEPLACEHOLDERVALUE(std::thread::id const&) const */

uint __thiscall std::hash<std::thread::id>::operator()(hash<std::thread::id> *this,id *param_1)

{
  uint uVar1;

  uVar1 = _Hash_impl::hash<unsigned_long>((ulong *)param_1);
  return uVar1;
}
