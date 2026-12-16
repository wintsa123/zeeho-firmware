// 功能：string：取得内容长度。
// 名称：length
// 地址：0x23b404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::length() const */

undefined4 __thiscall std::__cxx11::string::length(string *this)

{
  return *(undefined4 *)(this + 4);
}
