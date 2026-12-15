// 功能：通过过程链接表转发对 testing::internal::ForEach 的调用。
// 名称：ForEach<std::vector<testing::Environment*,std::allocator<testing::Environment*>>,void(*)(testing::Environment*)>
// 地址：0x98510
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::
     ForEach<std::vector<testing::Environment*,std::allocator<testing::Environment*>>,void(*)(testing::Environment*)>
               (vector *param_1,_func_void_Environment_ptr *param_2)

{
  ForEach<std::vector<testing::Environment*,std::allocator<testing::Environment*>>,void(*)(testing::Environment*)>
            (param_1,param_2);
  return;
}
