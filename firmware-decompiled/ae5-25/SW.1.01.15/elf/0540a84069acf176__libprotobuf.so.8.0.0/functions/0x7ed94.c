// 功能：实现 FindFileContainingExtension：查询、读取或获取所需数据；调用 google::protobuf::DescriptorPoolDatabase::FindFileContainingExtension、DescriptorPool::FindMessageTypeByName、DescriptorPool::FindExtensionByNumber、FileDescriptor::CopyTo，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FindFileContainingExtension
// 地址：0x7ed94
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPoolDatabase::FindFileContainingExtension(std::__cxx11::string
   const&, int, google::protobuf::FileDescriptorProto*) */

undefined4 __thiscall
google::protobuf::DescriptorPoolDatabase::FindFileContainingExtension
          (DescriptorPoolDatabase *this,string *param_1,int param_2,FileDescriptorProto *param_3)

{
  Descriptor *pDVar1;
  int iVar2;

  pDVar1 = (Descriptor *)
           DescriptorPool::FindMessageTypeByName(*(DescriptorPool **)(this + 4),param_1);
  if ((pDVar1 == (Descriptor *)0x0) ||
     (iVar2 = DescriptorPool::FindExtensionByNumber(*(DescriptorPool **)(this + 4),pDVar1,param_2),
     iVar2 == 0)) {
    return 0;
  }
  (**(code **)(*(int *)param_3 + 0x10))(param_3);
  FileDescriptor::CopyTo(*(FileDescriptor **)(iVar2 + 0x10),param_3);
  return 1;
}
