// 功能：析构 DescriptorPool 对象。
// 名称：~DescriptorPool
// 地址：0x61724
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::~DescriptorPool() */

DescriptorPool * __thiscall google::protobuf::DescriptorPool::~DescriptorPool(DescriptorPool *this)

{
  Mutex *this_00;
  Tables *this_01;

  this_00 = *(Mutex **)this;
  if (this_00 != (Mutex *)0x0) {
    internal::Mutex::~Mutex(this_00);
    operator_delete(this_00,4);
  }
  this_01 = *(Tables **)(this + 0x10);
  if (this_01 != (Tables *)0x0) {
    Tables::~Tables(this_01);
    operator_delete(this_01,0xf4);
  }
  return this;
}
