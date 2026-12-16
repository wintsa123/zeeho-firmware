// 功能：返回表达式 *(int *)this + *(int *)(this + 4) 的值。
// 名称：end
// 地址：0x3b3426
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::basic_string_view<char, std::char_traits<char> >::end() const */

int __thiscall
Aws::Crt::basic_string_view<char,std::char_traits<char>>::end
          (basic_string_view<char,std::char_traits<char>> *this)

{
  return *(int *)this + *(int *)(this + 4);
}
