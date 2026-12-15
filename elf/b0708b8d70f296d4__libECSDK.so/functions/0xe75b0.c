// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>
// 地址：0xe75b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::
     vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
     ::
     emplace_back<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>
               (unordered_map *param_1)

{
  emplace_back<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>
            (param_1);
  return;
}
