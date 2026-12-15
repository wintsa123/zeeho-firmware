// 功能：string：按下标访问元素。
// 名称：operator[]
// 地址：0x23b4fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::operator[](unsigned int) const */

int __thiscall std::__cxx11::string::operator[](string *this,uint param_1)

{
  return *(int *)this + param_1;
}
