// 功能：实现 FindFileContainingSymbol：查询、读取或获取所需数据；调用 google::protobuf::EncodedDescriptorDatabase::FindFileContainingSymbol、FindSymbol、MaybeParse，返回处理结果。
// 名称：FindFileContainingSymbol
// 地址：0x7f3a4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EncodedDescriptorDatabase::FindFileContainingSymbol(std::__cxx11::string
   const&, google::protobuf::FileDescriptorProto*) */

void __thiscall
google::protobuf::EncodedDescriptorDatabase::FindFileContainingSymbol
          (EncodedDescriptorDatabase *this,string *param_1,FileDescriptorProto *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;

  SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::FindSymbol
            ((string *)&local_18);
  MaybeParse(this,local_18,uStack_14,param_2);
  return;
}
