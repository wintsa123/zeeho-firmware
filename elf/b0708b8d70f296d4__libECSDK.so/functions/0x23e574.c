// 功能：构造 num_put 对象。
// 名称：num_put
// 地址：0x23e574
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> > >::num_put(unsigned
   int) */

void __thiscall
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::num_put
          (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__num_put_003262c8;
  return;
}
