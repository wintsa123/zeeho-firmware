// 功能：功能未能确认；可见对 FileDescriptorTables::FileDescriptorTables 的调用。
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
