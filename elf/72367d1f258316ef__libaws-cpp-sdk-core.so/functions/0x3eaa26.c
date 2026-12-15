// 功能：替换 JSON 成员键字符串为给定字符区间：basic_string(char*, len) 的 assign 重载，按新长度决定复用缓冲或重新分配，再拷贝 len 个字符。
// 名称：assign
// 地址：0x3eaa26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::assign(char const*, unsigned int) */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::assign
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          char *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = size(this);
  uVar2 = _M_replace(this,0,uVar1,param_1,param_2);
  return uVar2;
}
