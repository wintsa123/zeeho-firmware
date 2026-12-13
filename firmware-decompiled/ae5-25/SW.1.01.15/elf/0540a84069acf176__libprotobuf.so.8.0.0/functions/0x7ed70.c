// 功能：功能未能确认；可见对 DescriptorPool::FindFileContainingSymbol、FileDescriptor::CopyTo 的调用。
// 名称：FindFileContainingSymbol
// 地址：0x7ed70
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPoolDatabase::FindFileContainingSymbol(std::__cxx11::string const&,
   google::protobuf::FileDescriptorProto*) */

bool __thiscall
google::protobuf::DescriptorPoolDatabase::FindFileContainingSymbol
          (DescriptorPoolDatabase *this,string *param_1,FileDescriptorProto *param_2)

{
  FileDescriptor *this_00;

  this_00 = (FileDescriptor *)
            DescriptorPool::FindFileContainingSymbol(*(DescriptorPool **)(this + 4),param_1);
  if (this_00 != (FileDescriptor *)0x0) {
    (**(code **)(*(int *)param_2 + 0x10))(param_2);
    FileDescriptor::CopyTo(this_00,param_2);
  }
  return this_00 != (FileDescriptor *)0x0;
}
