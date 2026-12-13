// 功能：构造 DescriptorPool 对象。
// 名称：DescriptorPool
// 地址：0x5fcc8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::DescriptorPool(google::protobuf::DescriptorDatabase*,
   google::protobuf::DescriptorPool::ErrorCollector*) */

DescriptorPool * __thiscall
google::protobuf::DescriptorPool::DescriptorPool
          (DescriptorPool *this,DescriptorDatabase *param_1,ErrorCollector *param_2)

{
  Mutex *this_00;
  Tables *this_01;

  this_00 = operator_new(4);
  internal::Mutex::Mutex(this_00);
  *(Mutex **)this = this_00;
  *(DescriptorDatabase **)(this + 4) = param_1;
  *(ErrorCollector **)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = 0;
  this_01 = operator_new(0xf4);
  Tables::Tables(this_01);
  *(Tables **)(this + 0x10) = this_01;
  *(undefined2 *)(this + 0x14) = 1;
  return this;
}
