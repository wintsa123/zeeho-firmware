// 功能：构造统一 diff 状态结构：初始化左右起始行与计数，并构造三个 pair<char,char const*> 列表（块/删除/添加）。
// 名称：FUN_000a89a8
// 地址：0xa89a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000a89a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::list
            ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
             (param_1 + 5));
  std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::list
            ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
             (param_1 + 8));
  std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::list
            ((list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
             (param_1 + 0xb));
  return param_1;
}
