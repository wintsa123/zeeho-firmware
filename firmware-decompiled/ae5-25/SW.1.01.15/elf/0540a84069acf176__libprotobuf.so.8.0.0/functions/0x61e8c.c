// 功能：实现 GetLocationPath：查询、读取或获取所需数据；调用 google::protobuf::EnumValueDescriptor::GetLocationPath、EnumDescriptor::GetLocationPath、std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>、std::vector<int,std::allocator<int>>::emplace_back<int>，根据条件分支处理，读写…
// 名称：GetLocationPath
// 地址：0x61e8c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptor::GetLocationPath(std::vector<int, std::allocator<int> >*)
   const */

void __thiscall
google::protobuf::EnumValueDescriptor::GetLocationPath(EnumValueDescriptor *this,vector *param_1)

{
  undefined4 *puVar1;
  int local_14 [2];

  EnumDescriptor::GetLocationPath(*(EnumDescriptor **)(this + 0xc),param_1);
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
              ((vector<int,std::allocator<int>> *)param_1,puVar1,
               &EnumDescriptorProto::kValueFieldNumber);
  }
  else {
    *puVar1 = 2;
    *(undefined4 **)(param_1 + 4) = puVar1 + 1;
  }
  local_14[0] = ((int)this - *(int *)(*(int *)(this + 0xc) + 0x1c) >> 2) * -0x33333333;
  std::vector<int,std::allocator<int>>::emplace_back<int>
            ((vector<int,std::allocator<int>> *)param_1,local_14);
  return;
}
