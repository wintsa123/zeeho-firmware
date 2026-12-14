// 功能：实现 FindFileContainingSymbol：查询、读取或获取所需数据；调用 google::protobuf::SimpleDescriptorDatabase::FindFileContainingSymbol、FindLastLessOrEqual、FUN_0007eef0、MaybeCopy，根据条件分支处理，返回处理结果。
// 名称：FindFileContainingSymbol
// 地址：0x7f2e8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::FindFileContainingSymbol(std::__cxx11::string const&,
   google::protobuf::FileDescriptorProto*) */

void __thiscall
google::protobuf::SimpleDescriptorDatabase::FindFileContainingSymbol
          (SimpleDescriptorDatabase *this,string *param_1,FileDescriptorProto *param_2)

{
  SimpleDescriptorDatabase *pSVar1;
  int iVar2;
  FileDescriptorProto *pFVar3;

  pSVar1 = (SimpleDescriptorDatabase *)
           DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::FindLastLessOrEqual
                     ((DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)(this + 4),
                      param_1);
  if ((pSVar1 == this + 0x20) || (iVar2 = FUN_0007eef0(pSVar1 + 0x10,param_1), iVar2 == 0)) {
    pFVar3 = (FileDescriptorProto *)0x0;
  }
  else {
    pFVar3 = *(FileDescriptorProto **)(pSVar1 + 0x28);
  }
  MaybeCopy(this,pFVar3,param_2);
  return;
}
