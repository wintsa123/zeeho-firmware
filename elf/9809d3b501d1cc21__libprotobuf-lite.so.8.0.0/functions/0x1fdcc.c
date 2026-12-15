// 功能：实现 ParseField：解析输入并执行相应处理流程；调用 google::protobuf::internal::ExtensionSet::ParseField、FindExtensionInfoFromTag、ParseFieldWithExtensionInfo，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ParseField
// 地址：0x1fdcc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ParseField(unsigned int,
   google::protobuf::io::CodedInputStream*, google::protobuf::internal::ExtensionFinder*,
   google::protobuf::internal::FieldSkipper*) */

void __thiscall
google::protobuf::internal::ExtensionSet::ParseField
          (ExtensionSet *this,uint param_1,CodedInputStream *param_2,ExtensionFinder *param_3,
          FieldSkipper *param_4)

{
  int iVar1;
  int local_2c;
  ExtensionInfo aEStack_28 [16];

  iVar1 = FindExtensionInfoFromTag(this,param_1,param_3,&local_2c,aEStack_28);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_4 + 8))(param_4,param_2,param_1);
    return;
  }
  ParseFieldWithExtensionInfo(this,local_2c,aEStack_28,param_2,param_4);
  return;
}
