// 功能：析构 recursive_init_error 对象。
// 名称：~recursive_init_error
// 地址：0x41c9c938
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::recursive_init_error::~recursive_init_error() */

recursive_init_error * __thiscall
__gnu_cxx::recursive_init_error::~recursive_init_error(recursive_init_error *this)

{
  *(undefined ***)this = &PTR__recursive_init_error_41d63818;
  std::exception::~exception((exception *)this);
  return this;
}
