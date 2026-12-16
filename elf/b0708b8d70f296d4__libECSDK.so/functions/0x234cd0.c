// 功能：析构 __concurrence_unlock_error 对象。
// 名称：~__concurrence_unlock_error
// 地址：0x234cd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error() */

__concurrence_unlock_error * __thiscall
__gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error(__concurrence_unlock_error *this)

{
  *(undefined ***)this = &PTR____concurrence_unlock_error_00325eec;
  std::exception::~exception((exception *)this);
  operator_delete(this,4);
  return this;
}
