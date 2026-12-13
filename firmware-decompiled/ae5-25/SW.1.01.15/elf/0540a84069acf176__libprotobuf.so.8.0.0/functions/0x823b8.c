// 功能：功能未能确认；可见对 ParseField、ExtensionFinder 的调用。
// 名称：ParseField
// 地址：0x823b8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ParseField(unsigned int,
   google::protobuf::io::CodedInputStream*, google::protobuf::Message const*,
   google::protobuf::UnknownFieldSet*) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ParseField
          (ExtensionSet *this,uint param_1,CodedInputStream *param_2,Message *param_3,
          UnknownFieldSet *param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  Message *pMVar3;
  undefined **local_38;
  UnknownFieldSet *pUStack_34;
  undefined **local_30;
  Message *local_2c;
  undefined4 local_28;
  undefined4 local_24;

  pMVar3 = *(Message **)(param_2 + 0x34);
  local_38 = &PTR__UnknownFieldSetFieldSkipper_000bfc10;
  pUStack_34 = param_4;
  if (pMVar3 == (Message *)0x0) {
    puVar1 = &GeneratedExtensionFinder::vtable;
    local_30 = &PTR__GeneratedExtensionFinder_000bed0c;
    local_2c = param_3;
    uVar2 = ParseField(this,param_1,param_2,(ExtensionFinder *)&local_30,(FieldSkipper *)&local_38);
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x38);
    (**(code **)(*(int *)param_3 + 0x4c))((ExtensionFinder *)&local_30,param_3);
    puVar1 = &DescriptorPoolExtensionFinder::vtable;
    local_24 = local_30;
    local_30 = &PTR__DescriptorPoolExtensionFinder_000bf860;
    local_2c = pMVar3;
    local_28 = uVar2;
    uVar2 = ParseField(this,param_1,param_2,(ExtensionFinder *)&local_30,(FieldSkipper *)&local_38);
  }
  local_30 = (undefined **)(puVar1 + 8);
  ExtensionFinder::~ExtensionFinder((ExtensionFinder *)&local_30);
  return uVar2;
}
