// 功能：构造 DescriptorPool 对象。
// 名称：DescriptorPool
// 地址：0x5fd70
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::DescriptorPool(google::protobuf::DescriptorPool const*) */

DescriptorPool * __thiscall
google::protobuf::DescriptorPool::DescriptorPool(DescriptorPool *this,DescriptorPool *param_1)

{
  Tables *this_00;

  *(DescriptorPool **)(this + 0xc) = param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  this_00 = operator_new(0xf4);
  Tables::Tables(this_00);
  *(Tables **)(this + 0x10) = this_00;
  *(undefined2 *)(this + 0x14) = 1;
  return this;
}
