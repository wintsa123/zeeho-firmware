// 功能：经 GOT 槽 0xed88c 转发到 动态符号表指定的目标，本件的实现位于 0xc74ee，实际绑定由动态链接器决定。
// 名称：(*std::for_each<__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,void(*)(testing::TestEventListener*)>(__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,void(*)(testing::TestEventListener*)))
// 地址：0x9803c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __std__for_each<__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,void(*)(testing::TestEventListener*)>___gnu_cxx____normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>___gnu_cxx____normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>_void____testing__TestEventListener____
               (TestEventListener *param_1)

{
  __std__for_each<__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,void(*)(testing::TestEventListener*)>___gnu_cxx____normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>___gnu_cxx____normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>_void____testing__TestEventListener____
            (param_1);
  return;
}
