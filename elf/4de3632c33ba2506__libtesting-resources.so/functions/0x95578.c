// 功能：经 GOT 槽 0xeca4c 转发到 动态符号表指定的目标，本件的实现位于 0xc70fa，实际绑定由动态链接器决定。
// 名称：(*std::for_each<__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,void(*)(testing::TestInfo*)>(__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,void(*)(testing::TestInfo*)))
// 地址：0x95578
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __std__for_each<__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,void(*)(testing::TestInfo*)>___gnu_cxx____normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>___gnu_cxx____normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>_void____testing__TestInfo____
               (TestInfo *param_1)

{
  __std__for_each<__gnu_cxx::__normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>,void(*)(testing::TestInfo*)>___gnu_cxx____normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>___gnu_cxx____normal_iterator<testing::TestInfo*const*,std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>>_void____testing__TestInfo____
            (param_1);
  return;
}
