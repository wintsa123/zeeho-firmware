// 功能：通过过程链接表转发对 std::advance 的调用。
// 名称：advance<std::_List_iterator<Aws::Utils::Array<unsigned_char>>,int>
// 地址：0x2fd6c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::advance<std::_List_iterator<Aws::Utils::Array<unsigned_char>>,int>
               (_List_iterator *param_1,int param_2)

{
  advance<std::_List_iterator<Aws::Utils::Array<unsigned_char>>,int>(param_1,param_2);
  return;
}
