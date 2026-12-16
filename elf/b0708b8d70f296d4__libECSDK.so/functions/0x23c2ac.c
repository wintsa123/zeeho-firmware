// 功能：string：返回以空字符结尾的字符串指针。
// 名称：c_str
// 地址：0x23c2ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::c_str() const */

undefined4 __thiscall std::__cxx11::string::c_str(string *this)

{
  return *(undefined4 *)this;
}
