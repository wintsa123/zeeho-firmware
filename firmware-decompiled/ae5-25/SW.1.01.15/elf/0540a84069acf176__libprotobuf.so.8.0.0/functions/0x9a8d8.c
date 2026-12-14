// 功能：实现 Clear：清理、释放相关资源或注销对象；调用 google::protobuf::compiler::SourceLocationTable::Clear、_M_erase，读写参数对象字段，返回处理结果。
// 名称：Clear
// 地址：0x9a8d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceLocationTable::Clear() */

void __thiscall google::protobuf::compiler::SourceLocationTable::Clear(SourceLocationTable *this)

{
  std::
  _Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>
  ::_M_erase((_Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  *(undefined4 *)(this + 8) = 0;
  *(SourceLocationTable **)(this + 0xc) = this + 4;
  *(SourceLocationTable **)(this + 0x10) = this + 4;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
