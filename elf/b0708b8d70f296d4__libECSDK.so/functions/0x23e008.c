// 功能：构造 money_get 对象。
// 名称：money_get
// 地址：0x23e008
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::money_get(unsigned int) */

void __thiscall
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::money_get
          (money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__money_get_0032645c;
  return;
}
