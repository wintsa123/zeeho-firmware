// 功能：构造 DynamicMessageFactory 对象。
// 名称：DynamicMessageFactory
// 地址：0x81b28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessageFactory::DynamicMessageFactory(google::protobuf::DescriptorPool
   const*) */

DynamicMessageFactory * __thiscall
google::protobuf::DynamicMessageFactory::DynamicMessageFactory
          (DynamicMessageFactory *this,DescriptorPool *param_1)

{
  int *piVar1;

  *(DescriptorPool **)(this + 4) = param_1;
  this[8] = (DynamicMessageFactory)0x0;
  *(undefined ***)this = &PTR__DynamicMessageFactory_000bf7e8;
  piVar1 = operator_new(0x1c);
  *piVar1 = (int)(piVar1 + 6);
  *(int **)(this + 0xc) = piVar1;
  piVar1[1] = 1;
  piVar1[2] = 0;
  piVar1[3] = 0;
  piVar1[5] = 0;
  piVar1[6] = 0;
  piVar1[4] = 0x3f800000;
  internal::Mutex::Mutex((Mutex *)(this + 0x10));
  return this;
}
