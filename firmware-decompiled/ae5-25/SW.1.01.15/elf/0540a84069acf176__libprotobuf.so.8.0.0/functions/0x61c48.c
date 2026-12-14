// 功能：实现 GetLocationPath：查询、读取或获取所需数据；调用 google::protobuf::Descriptor::GetLocationPath、std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>、std::vector<int,std::allocator<int>>::emplace_back<int>，操作全局量 LAB_00061c6c、LAB_00061c76，根据条件分支处理，读写参数对象字段。
// 名称：GetLocationPath
// 地址：0x61c48
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Descriptor::GetLocationPath(std::vector<int, std::allocator<int> >*) const */

void __thiscall google::protobuf::Descriptor::GetLocationPath(Descriptor *this,vector *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_14;

  if (*(Descriptor **)(this + 0xc) == (Descriptor *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 == *(undefined4 **)(param_1 + 8)) {
      std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
                ((vector<int,std::allocator<int>> *)param_1,puVar2,
                 &FileDescriptorProto::kMessageTypeFieldNumber);
      goto LAB_00061c6c;
    }
    *puVar2 = 4;
    *(undefined4 **)(param_1 + 4) = puVar2 + 1;
  }
  else {
    GetLocationPath(*(Descriptor **)(this + 0xc),param_1);
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 == *(undefined4 **)(param_1 + 8)) {
      std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>
                ((vector<int,std::allocator<int>> *)param_1,puVar2,
                 &DescriptorProto::kNestedTypeFieldNumber);
    }
    else {
      *puVar2 = 3;
      *(undefined4 **)(param_1 + 4) = puVar2 + 1;
    }
LAB_00061c6c:
    if (*(int *)(this + 0xc) != 0) {
      iVar1 = *(int *)(*(int *)(this + 0xc) + 0x24);
      goto LAB_00061c76;
    }
  }
  iVar1 = *(int *)(*(int *)(this + 8) + 0x28);
LAB_00061c76:
  local_14 = (int)this - iVar1 >> 6;
  std::vector<int,std::allocator<int>>::emplace_back<int>
            ((vector<int,std::allocator<int>> *)param_1,&local_14);
  return;
}
