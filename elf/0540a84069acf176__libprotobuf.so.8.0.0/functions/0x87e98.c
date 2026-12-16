// 功能：实现 ParseNamedEnum：解析输入并执行相应处理流程；调用 google::protobuf::internal::ParseNamedEnum、EnumDescriptor::FindValueByName，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ParseNamedEnum
// 地址：0x87e98
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ParseNamedEnum(google::protobuf::EnumDescriptor const*,
   std::__cxx11::string const&, int*) */

bool google::protobuf::internal::ParseNamedEnum
               (EnumDescriptor *param_1,string *param_2,int *param_3)

{
  int iVar1;

  iVar1 = EnumDescriptor::FindValueByName(param_1,param_2);
  if (iVar1 != 0) {
    *param_3 = *(int *)(iVar1 + 8);
  }
  return iVar1 != 0;
}
