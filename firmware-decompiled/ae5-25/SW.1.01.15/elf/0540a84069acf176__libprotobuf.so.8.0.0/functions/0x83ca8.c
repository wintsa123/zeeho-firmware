// 功能：实现 ParseMessageSet：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::ParseMessageSet、ExtensionFinder::~ExtensionFinder，操作全局量 PTR__UnknownFieldSetFieldSkipper_000bfc10、PTR__GeneratedExtensionFinder_000bed0c，根据条件分支处理，读写参数对象字段。
// 名称：ParseMessageSet
// 地址：0x83ca8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ParseMessageSet(google::protobuf::io::CodedInputStream*,
   google::protobuf::Message const*, google::protobuf::UnknownFieldSet*) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ParseMessageSet
          (ExtensionSet *this,CodedInputStream *param_1,Message *param_2,UnknownFieldSet *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined **local_38;
  UnknownFieldSet *local_34;
  undefined **local_30;
  Message *local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  iVar2 = *(int *)(param_1 + 0x34);
  local_38 = &PTR__UnknownFieldSetFieldSkipper_000bfc10;
  local_34 = param_3;
  if (iVar2 == 0) {
    local_30 = &PTR__GeneratedExtensionFinder_000bed0c;
    local_2c = param_2;
    uVar1 = ParseMessageSet(this,param_1,(ExtensionFinder *)&local_30,(FieldSkipper *)&local_38);
    local_30 = &PTR__GeneratedExtensionFinder_000bed0c;
    ExtensionFinder::~ExtensionFinder((ExtensionFinder *)&local_30);
    return uVar1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  (**(code **)(*(int *)param_2 + 0x4c))((ExtensionFinder *)&local_30,param_2);
  local_24 = local_30;
  local_30 = &PTR__DescriptorPoolExtensionFinder_000bf860;
  local_2c = (Message *)iVar2;
  uStack_28 = uVar1;
  uVar1 = ParseMessageSet(this,param_1,(ExtensionFinder *)&local_30,(FieldSkipper *)&local_38);
  local_30 = &PTR__DescriptorPoolExtensionFinder_000bf860;
  ExtensionFinder::~ExtensionFinder((ExtensionFinder *)&local_30);
  return uVar1;
}
