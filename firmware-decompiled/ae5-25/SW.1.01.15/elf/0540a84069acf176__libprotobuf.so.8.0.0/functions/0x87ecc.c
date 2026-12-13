// 功能：构造 GeneratedMessageReflection 对象。
// 名称：GeneratedMessageReflection
// 地址：0x87ecc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GeneratedMessageReflection(google::protobuf::Descriptor
   const*, google::protobuf::Message const*, int const*, int, int, int,
   google::protobuf::DescriptorPool const*, google::protobuf::MessageFactory*, int) */

GeneratedMessageReflection * __thiscall
google::protobuf::internal::GeneratedMessageReflection::GeneratedMessageReflection
          (GeneratedMessageReflection *this,Descriptor *param_1,Message *param_2,int *param_3,
          int param_4,int param_5,int param_6,DescriptorPool *param_7,MessageFactory *param_8,
          int param_9)

{
  undefined4 uVar1;

  *(Descriptor **)(this + 4) = param_1;
  *(Message **)(this + 8) = param_2;
  *(int **)(this + 0xc) = param_3;
  *(undefined ***)this = &PTR__GeneratedMessageReflection_000bf880;
  *(int *)(this + 0x10) = param_4;
  *(int *)(this + 0x14) = param_5;
  *(int *)(this + 0x18) = param_6;
  *(int *)(this + 0x1c) = param_9;
  if (param_7 == (DescriptorPool *)0x0) {
    uVar1 = DescriptorPool::generated_pool();
    *(undefined4 *)(this + 0x20) = uVar1;
    *(MessageFactory **)(this + 0x24) = param_8;
    return this;
  }
  *(DescriptorPool **)(this + 0x20) = param_7;
  *(MessageFactory **)(this + 0x24) = param_8;
  return this;
}
