// 功能：功能未能确认。
// 名称：GetLocationPath
// 地址：0x61f28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptor::GetLocationPath(std::vector<int, std::allocator<int> >*)
   const */

void __thiscall
google::protobuf::ServiceDescriptor::GetLocationPath(ServiceDescriptor *this,vector *param_1)

{
  undefined4 *puVar1;
  int local_14 [2];

  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
              ((vector<int,std::allocator<int>> *)param_1,puVar1,
               &FileDescriptorProto::kServiceFieldNumber);
  }
  else {
    *puVar1 = 6;
    *(undefined4 **)(param_1 + 4) = puVar1 + 1;
  }
  local_14[0] = ((int)this - *(int *)(*(int *)(this + 8) + 0x38) >> 3) * -0x55555555;
  std::vector<int,std::allocator<int>>::emplace_back<int>
            ((vector<int,std::allocator<int>> *)param_1,local_14);
  return;
}
