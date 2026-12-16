// 功能：实现 Add：设置、写入或发送数据；调用 google::protobuf::SimpleDescriptorDatabase::Add、operator_new、FileDescriptorProto::FileDescriptorProto、FileDescriptorProto::CopyFrom、_M_realloc_insert<google::protobuf::FileDescriptorProto_const*const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Add
// 地址：0x7f69c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::Add(google::protobuf::FileDescriptorProto const&) */

void __thiscall
google::protobuf::SimpleDescriptorDatabase::Add
          (SimpleDescriptorDatabase *this,FileDescriptorProto *param_1)

{
  FileDescriptorProto *this_00;
  undefined4 *puVar1;
  undefined1 auStack_90 [128];

  this_00 = operator_new(0x88);
  FileDescriptorProto::FileDescriptorProto(this_00);
  FileDescriptorProto::CopyFrom(this_00,param_1);
  puVar1 = *(undefined4 **)(this + 0x50);
  if (puVar1 == *(undefined4 **)(this + 0x54)) {
    std::
    vector<google::protobuf::FileDescriptorProto_const*,std::allocator<google::protobuf::FileDescriptorProto_const*>>
    ::_M_realloc_insert<google::protobuf::FileDescriptorProto_const*const&>
              ((vector<google::protobuf::FileDescriptorProto_const*,std::allocator<google::protobuf::FileDescriptorProto_const*>>
                *)(this + 0x4c),puVar1,auStack_90 + 0x84);
  }
  else {
    *puVar1 = this_00;
    *(undefined4 **)(this + 0x50) = puVar1 + 1;
  }
  DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddFile
            ((DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)(this + 4),this_00,
             this_00);
  return;
}
