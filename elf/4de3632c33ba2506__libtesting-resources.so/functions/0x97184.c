// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator<testing::TestEventListener**>
// 地址：0x97184
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
::__normal_iterator<testing::TestEventListener**>
          (__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
           *this,__normal_iterator *param_1)

{
  __normal_iterator<testing::TestEventListener**>(this,param_1);
  return;
}
