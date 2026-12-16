// 功能：构造 MergedDescriptorDatabase 对象。
// 名称：MergedDescriptorDatabase
// 地址：0x7f3cc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MergedDescriptorDatabase::MergedDescriptorDatabase(google::protobuf::DescriptorDatabase*,
   google::protobuf::DescriptorDatabase*) */

MergedDescriptorDatabase * __thiscall
google::protobuf::MergedDescriptorDatabase::MergedDescriptorDatabase
          (MergedDescriptorDatabase *this,DescriptorDatabase *param_1,DescriptorDatabase *param_2)

{
  undefined4 *puVar1;
  DescriptorDatabase *local_18;
  DescriptorDatabase *local_14;

  *(undefined ***)this = &PTR__MergedDescriptorDatabase_000bf7b0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  local_18 = param_2;
  local_14 = param_1;
  std::
  vector<google::protobuf::DescriptorDatabase*,std::allocator<google::protobuf::DescriptorDatabase*>>
  ::_M_realloc_insert<google::protobuf::DescriptorDatabase*const&>
            ((vector<google::protobuf::DescriptorDatabase*,std::allocator<google::protobuf::DescriptorDatabase*>>
              *)(this + 4),0,&local_14);
  puVar1 = *(undefined4 **)(this + 8);
  if (puVar1 == *(undefined4 **)(this + 0xc)) {
    std::
    vector<google::protobuf::DescriptorDatabase*,std::allocator<google::protobuf::DescriptorDatabase*>>
    ::_M_realloc_insert<google::protobuf::DescriptorDatabase*const&>
              ((vector<google::protobuf::DescriptorDatabase*,std::allocator<google::protobuf::DescriptorDatabase*>>
                *)(this + 4),puVar1,&local_18);
    return this;
  }
  *puVar1 = local_18;
  *(undefined4 **)(this + 8) = puVar1 + 1;
  return this;
}
