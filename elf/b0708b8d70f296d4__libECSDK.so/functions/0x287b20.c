// 功能：string：获取底层数据的指针。
// 名称：data
// 地址：0x287b20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::data() const */

undefined4 __thiscall std::string::data(string *this)

{
  return *(undefined4 *)this;
}
