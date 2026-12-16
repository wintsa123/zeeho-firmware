// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0x365154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<unsigned char*>::base() const */

undefined4 __thiscall std::move_iterator<unsigned_char*>::base(move_iterator<unsigned_char*> *this)

{
  return *(undefined4 *)this;
}
