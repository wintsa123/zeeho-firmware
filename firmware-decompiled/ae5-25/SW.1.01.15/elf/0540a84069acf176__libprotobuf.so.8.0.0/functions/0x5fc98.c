// 功能：构造 DescriptorPool 对象。
// 名称：DescriptorPool
// 地址：0x5fc98
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::DescriptorPool() */

DescriptorPool * __thiscall google::protobuf::DescriptorPool::DescriptorPool(DescriptorPool *this)

{
  Tables *this_00;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this_00 = operator_new(0xf4);
  Tables::Tables(this_00);
  *(Tables **)(this + 0x10) = this_00;
  *(undefined2 *)(this + 0x14) = 1;
  return this;
}
