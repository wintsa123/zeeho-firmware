// 功能：实现 AllocateFileTables：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::DescriptorPool::Tables::AllocateFileTables、operator_new、FileDescriptorTables::FileDescriptorTables、_M_realloc_insert<google::protobuf::FileDescriptorTables*const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AllocateFileTables
// 地址：0x618ac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::Tables::AllocateFileTables() */

FileDescriptorTables * __thiscall
google::protobuf::DescriptorPool::Tables::AllocateFileTables(Tables *this)

{
  FileDescriptorTables *this_00;
  undefined4 *puVar1;
  FileDescriptorTables *local_14 [2];

  this_00 = operator_new(0x8c);
  FileDescriptorTables::FileDescriptorTables(this_00);
  puVar1 = *(undefined4 **)(this + 0x60);
  if (puVar1 == *(undefined4 **)(this + 100)) {
    local_14[0] = this_00;
    std::
    vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>
    ::_M_realloc_insert<google::protobuf::FileDescriptorTables*const&>
              ((vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>
                *)(this + 0x5c),puVar1,local_14);
    return local_14[0];
  }
  *puVar1 = this_00;
  *(undefined4 **)(this + 0x60) = puVar1 + 1;
  return this_00;
}
