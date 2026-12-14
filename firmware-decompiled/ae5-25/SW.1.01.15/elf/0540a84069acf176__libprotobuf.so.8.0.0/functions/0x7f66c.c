// 功能：实现 AddAndOwn：设置、写入或发送数据；调用 google::protobuf::SimpleDescriptorDatabase::AddAndOwn、_M_realloc_insert<google::protobuf::FileDescriptorProto_const*const&>、AddFile，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AddAndOwn
// 地址：0x7f66c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::AddAndOwn(google::protobuf::FileDescriptorProto
   const*) */

void __thiscall
google::protobuf::SimpleDescriptorDatabase::AddAndOwn
          (SimpleDescriptorDatabase *this,FileDescriptorProto *param_1)

{
  undefined4 *puVar1;
  FileDescriptorProto *local_c;

  puVar1 = *(undefined4 **)(this + 0x50);
  local_c = param_1;
  if (puVar1 == *(undefined4 **)(this + 0x54)) {
    std::
    vector<google::protobuf::FileDescriptorProto_const*,std::allocator<google::protobuf::FileDescriptorProto_const*>>
    ::_M_realloc_insert<google::protobuf::FileDescriptorProto_const*const&>
              ((vector<google::protobuf::FileDescriptorProto_const*,std::allocator<google::protobuf::FileDescriptorProto_const*>>
                *)(this + 0x4c),puVar1,&local_c);
  }
  else {
    *puVar1 = param_1;
    *(undefined4 **)(this + 0x50) = puVar1 + 1;
  }
  DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddFile
            ((DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)(this + 4),local_c,
             local_c);
  return;
}
