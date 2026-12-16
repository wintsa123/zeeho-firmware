// 功能：反转区间 find_if 入口：在栈上复制 reverse_iterator 首尾与谓词类别，转调 FUN_0034ce50 按逆序查找首个满足条件的字符并返回迭代器。
// 名称：FUN_0034cb06
// 地址：0x34cb06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0034cb06(undefined4 param_1,reverse_iterator *param_2,reverse_iterator *param_3,
            undefined1 param_4)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_1c [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_18 [12];

  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (arStack_1c,param_2);
  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (arStack_18,param_3);
  std::
  __iterator_category<std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>>
            (param_2);
  FUN_0034ce50(param_1,arStack_1c,arStack_18,param_4);
  return param_1;
}
