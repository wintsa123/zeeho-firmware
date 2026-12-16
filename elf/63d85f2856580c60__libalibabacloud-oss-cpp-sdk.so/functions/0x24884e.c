// 功能：实现 __make_move_if_noexcept_iterator<std::pair<char,char>,std::move_iterator<std::pair<char,char>*>>：复制、移动或整理数据；调用 std::pair<char, char>, std::move_iterator<std::pair<char, char>*> >、std::pair<char,char>,std::move_iterator<std::pair<char,char>*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<std::pair<char,char>,std::move_iterator<std::pair<char,char>*>>
// 地址：0x24884e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::pair<char, char>*> std::__make_move_if_noexcept_iterator<std::pair<char,
   char>, std::move_iterator<std::pair<char, char>*> >(std::pair<char, char>*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::pair<char,char>,std::move_iterator<std::pair<char,char>*>>
          (pair *param_1)

{
  undefined4 local_c;

  move_iterator<std::pair<char,char>*>::move_iterator
            ((move_iterator<std::pair<char,char>*> *)&local_c,param_1);
  return local_c;
}
