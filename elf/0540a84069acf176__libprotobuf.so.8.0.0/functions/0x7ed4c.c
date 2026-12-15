// 功能：实现 FindFileByName：查询、读取或获取所需数据；调用 google::protobuf::DescriptorPoolDatabase::FindFileByName、DescriptorPool::FindFileByName、FileDescriptor::CopyTo，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FindFileByName
// 地址：0x7ed4c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPoolDatabase::FindFileByName(std::__cxx11::string const&,
   google::protobuf::FileDescriptorProto*) */

bool __thiscall
google::protobuf::DescriptorPoolDatabase::FindFileByName
          (DescriptorPoolDatabase *this,string *param_1,FileDescriptorProto *param_2)

{
  FileDescriptor *this_00;

  this_00 = (FileDescriptor *)DescriptorPool::FindFileByName(*(DescriptorPool **)(this + 4),param_1)
  ;
  if (this_00 != (FileDescriptor *)0x0) {
    (**(code **)(*(int *)param_2 + 0x10))(param_2);
    FileDescriptor::CopyTo(this_00,param_2);
  }
  return this_00 != (FileDescriptor *)0x0;
}
