// 功能：析构统一 diff 状态结构中的三个 std::list 成员并返回原对象。
// 名称：FUN_000a8d04
// 地址：0xa8d04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int FUN_000a8d04(int param_1)

{
  std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::~list
            ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
             (param_1 + 0x2c));
  std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::~list
            ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
             (param_1 + 0x20));
  std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::~list
            ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
             (param_1 + 0x14));
  return param_1;
}
