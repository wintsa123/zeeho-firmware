// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x23a40e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> > >::~vector() */

vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> * __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::~vector
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this)

{
  allocator *paVar1;
  pair *ppVar2;
  pair *ppVar3;

  ppVar2 = *(pair **)this;
  ppVar3 = *(pair **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::
           _M_get_Tp_allocator((_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>
                                *)this);
  _Destroy<std::pair<char,char>*,std::pair<char,char>>(ppVar2,ppVar3,paVar1);
  _Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::~_Vector_base
            ((_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)this);
  return this;
}
