// 功能：实现 GetPrototype：查询、读取或获取所需数据；调用 google::protobuf::DynamicMessageFactory::GetPrototype、internal::Mutex::Lock、GetPrototypeNoLock、internal::Mutex::Unlock，返回处理结果。
// 名称：GetPrototype
// 地址：0x81e8c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessageFactory::GetPrototype(google::protobuf::Descriptor const*) */

undefined4 __thiscall
google::protobuf::DynamicMessageFactory::GetPrototype
          (DynamicMessageFactory *this,Descriptor *param_1)

{
  undefined4 uVar1;

  internal::Mutex::Lock((Mutex *)(this + 0x10));
  uVar1 = GetPrototypeNoLock(this,param_1);
  internal::Mutex::Unlock((Mutex *)(this + 0x10));
  return uVar1;
}
