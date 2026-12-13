// 功能：构造 DescriptorBuilder 对象。
// 名称：DescriptorBuilder
// 地址：0x60c04
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::DescriptorBuilder(google::protobuf::DescriptorPool const*,
   google::protobuf::DescriptorPool::Tables*, google::protobuf::DescriptorPool::ErrorCollector*) */

void __thiscall
google::protobuf::DescriptorBuilder::DescriptorBuilder
          (DescriptorBuilder *this,DescriptorPool *param_1,Tables *param_2,ErrorCollector *param_3)

{
  *(DescriptorPool **)this = param_1;
  *(Tables **)(this + 4) = param_2;
  *(ErrorCollector **)(this + 8) = param_3;
  *(DescriptorBuilder **)(this + 0x1c) = this + 0x24;
  *(DescriptorBuilder **)(this + 0x58) = this + 0x60;
  *(DescriptorBuilder **)(this + 0x48) = this + 0x40;
  *(DescriptorBuilder **)(this + 0x4c) = this + 0x40;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (DescriptorBuilder)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (DescriptorBuilder)0x0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  this[0x60] = (DescriptorBuilder)0x0;
  return;
}
