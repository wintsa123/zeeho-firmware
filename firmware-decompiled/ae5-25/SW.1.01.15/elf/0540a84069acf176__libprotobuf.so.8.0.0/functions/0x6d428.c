// 功能：实现 STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,…：清理、释放相关资源或注销对象；调用 std::allocator<google::protobuf::FileDescriptorTables*> > > >、std::allocator<google::protobuf::FileDescriptorTables*>>>>、FileDescriptorTa…
// 名称：STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>>>
// 地址：0x6d428
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void
   google::protobuf::STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,
   std::vector<google::protobuf::FileDescriptorTables*,
   std::allocator<google::protobuf::FileDescriptorTables*> > >
   >(__gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,
   std::vector<google::protobuf::FileDescriptorTables*,
   std::allocator<google::protobuf::FileDescriptorTables*> > >,
   __gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,
   std::vector<google::protobuf::FileDescriptorTables*,
   std::allocator<google::protobuf::FileDescriptorTables*> > >) */

void google::protobuf::
     STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>>>
               (undefined4 *param_1,undefined4 *param_2)

{
  FileDescriptorTables *this;
  undefined4 *puVar1;

  if (param_2 == param_1) {
    return;
  }
  do {
    puVar1 = param_1 + 1;
    this = (FileDescriptorTables *)*param_1;
    if (this != (FileDescriptorTables *)0x0) {
      FileDescriptorTables::~FileDescriptorTables(this);
      operator_delete(this,0x8c);
    }
    param_1 = puVar1;
  } while (param_2 != puVar1);
  return;
}
