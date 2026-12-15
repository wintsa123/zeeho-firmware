// 功能：析构 MergedDescriptorDatabase 对象。
// 名称：~MergedDescriptorDatabase
// 地址：0x7efb8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MergedDescriptorDatabase::~MergedDescriptorDatabase() */

MergedDescriptorDatabase * __thiscall
google::protobuf::MergedDescriptorDatabase::~MergedDescriptorDatabase
          (MergedDescriptorDatabase *this)

{
  *(undefined ***)this = &PTR__MergedDescriptorDatabase_000bf7b0;
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  DescriptorDatabase::~DescriptorDatabase((DescriptorDatabase *)this);
  return this;
}
