// 功能：功能未能确认；可见对 FileDescriptorProto::CopyFrom 的调用。
// 名称：MaybeCopy
// 地址：0x7f058
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::MaybeCopy(google::protobuf::FileDescriptorProto
   const*, google::protobuf::FileDescriptorProto*) */

undefined4 __thiscall
google::protobuf::SimpleDescriptorDatabase::MaybeCopy
          (SimpleDescriptorDatabase *this,FileDescriptorProto *param_1,FileDescriptorProto *param_2)

{
  if (param_1 == (FileDescriptorProto *)0x0) {
    return 0;
  }
  FileDescriptorProto::CopyFrom(param_2,param_1);
  return 1;
}
