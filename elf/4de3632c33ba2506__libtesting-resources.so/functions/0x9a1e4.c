// 功能：经 GOT 槽 0xee3c4 转发到 动态符号表指定的目标，本件的实现位于 0xc3f06，实际绑定由动态链接器决定。
// 名称：(*std::for_each<__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,void(*)(testing::TestSuite*)>(__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,void(*)(testing::TestSuite*)))
// 地址：0x9a1e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __std__for_each<__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,void(*)(testing::TestSuite*)>___gnu_cxx____normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>___gnu_cxx____normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>_void____testing__TestSuite____
               (TestSuite *param_1)

{
  __std__for_each<__gnu_cxx::__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>,void(*)(testing::TestSuite*)>___gnu_cxx____normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>___gnu_cxx____normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>_void____testing__TestSuite____
            (param_1);
  return;
}
