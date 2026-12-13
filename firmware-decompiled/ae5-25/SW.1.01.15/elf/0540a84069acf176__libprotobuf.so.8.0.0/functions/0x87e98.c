// 功能：功能未能确认；可见对 EnumDescriptor::FindValueByName 的调用。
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
