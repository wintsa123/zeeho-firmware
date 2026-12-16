// 功能：实现 ParseFieldMaybeLazily：解析输入并执行相应处理流程；调用 google::protobuf::internal::ExtensionSet::ParseFieldMaybeLazily、ParseField，返回处理结果。
// 名称：ParseFieldMaybeLazily
// 地址：0x8377c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ParseFieldMaybeLazily(unsigned int,
   google::protobuf::io::CodedInputStream*, google::protobuf::internal::ExtensionFinder*,
   google::protobuf::internal::FieldSkipper*) */

void google::protobuf::internal::ExtensionSet::ParseFieldMaybeLazily
               (uint param_1,CodedInputStream *param_2,ExtensionFinder *param_3,
               FieldSkipper *param_4)

{
  FieldSkipper *in_stack_00000000;

  ParseField((ExtensionSet *)param_1,(uint)param_2,(CodedInputStream *)param_3,
             (ExtensionFinder *)param_4,in_stack_00000000);
  return;
}
