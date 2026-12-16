// 功能：按给定距离移动迭代器。
// 名称：advance<std::_List_iterator<Aws::Utils::Array<unsigned_char>>,int>
// 地址：0x34ae94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::advance<std::_List_iterator<Aws::Utils::Array<unsigned char> >,
   int>(std::_List_iterator<Aws::Utils::Array<unsigned char> >&, int) */

void std::advance<std::_List_iterator<Aws::Utils::Array<unsigned_char>>,int>
               (_List_iterator *param_1,int param_2)

{
  __iterator_category<std::_List_iterator<Aws::Utils::Array<unsigned_char>>>(param_1);
  __advance<std::_List_iterator<Aws::Utils::Array<unsigned_char>>,int>(param_1,param_2);
  return;
}
