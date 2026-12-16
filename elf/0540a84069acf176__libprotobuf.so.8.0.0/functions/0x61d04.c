// 功能：实现 GetLocationPath：查询、读取或获取所需数据；调用 google::protobuf::FieldDescriptor::GetLocationPath、Descriptor::GetLocationPath、std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>、std::vector<int,std::allocator<int>>::emplace_back<int>，根据条件分支处理，读写参数对象字段，返…
// 名称：GetLocationPath
// 地址：0x61d04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptor::GetLocationPath(std::vector<int, std::allocator<int> >*) const
    */

void __thiscall
google::protobuf::FieldDescriptor::GetLocationPath(FieldDescriptor *this,vector *param_1)

{
  undefined4 *puVar1;
  int local_14 [2];

  Descriptor::GetLocationPath(*(Descriptor **)(this + 0x24),param_1);
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
              ((vector<int,std::allocator<int>> *)param_1,puVar1,&DescriptorProto::kFieldFieldNumber
              );
  }
  else {
    *puVar1 = 2;
    *(undefined4 **)(param_1 + 4) = puVar1 + 1;
  }
  if (this[0x20] == (FieldDescriptor)0x0) {
    local_14[0] = ((int)this - *(int *)(*(int *)(this + 0x24) + 0x1c) >> 3) * 0x38e38e39;
  }
  else if (*(int *)(this + 0x28) == 0) {
    local_14[0] = ((int)this - *(int *)(*(int *)(this + 0x10) + 0x40) >> 3) * 0x38e38e39;
  }
  else {
    local_14[0] = ((int)this - *(int *)(*(int *)(this + 0x28) + 0x3c) >> 3) * 0x38e38e39;
  }
  std::vector<int,std::allocator<int>>::emplace_back<int>
            ((vector<int,std::allocator<int>> *)param_1,local_14);
  return;
}
