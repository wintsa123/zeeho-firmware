// 功能：实现 is_open：初始化、分配或创建对象并建立所需关联；调用 std::ifstream::is_open，返回处理结果。
// 名称：is_open
// 地址：0x26be94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ifstream::is_open() const */

void __thiscall std::ifstream::is_open(ifstream *this)

{
  __basic_file<char>::is_open((__basic_file<char> *)(this + 0x40));
  return;
}
