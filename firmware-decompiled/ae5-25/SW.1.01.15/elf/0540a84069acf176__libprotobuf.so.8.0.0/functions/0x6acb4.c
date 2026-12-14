// 功能：实现 BuildFileFromDatabase：处理相关业务逻辑；调用 google::protobuf::DescriptorPool::BuildFileFromDatabase、internal::Mutex::AssertHeld、DescriptorBuilder::DescriptorBuilder、DescriptorBuilder::BuildFile、DescriptorBuilder::~DescriptorBuilder，返回处理结果。
// 名称：BuildFileFromDatabase
// 地址：0x6acb4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::BuildFileFromDatabase(google::protobuf::FileDescriptorProto
   const&) const */

undefined4 __thiscall
google::protobuf::DescriptorPool::BuildFileFromDatabase
          (DescriptorPool *this,FileDescriptorProto *param_1)

{
  undefined4 uVar1;
  DescriptorBuilder aDStack_80 [112];

  internal::Mutex::AssertHeld();
  DescriptorBuilder::DescriptorBuilder
            (aDStack_80,this,*(Tables **)(this + 0x10),*(ErrorCollector **)(this + 8));
  uVar1 = DescriptorBuilder::BuildFile(aDStack_80,param_1);
  DescriptorBuilder::~DescriptorBuilder(aDStack_80);
  return uVar1;
}
