// 功能：将 HttpClientMetricsType 映射为指标名后在指标 map 中查找并写入 JSON 的 Int64 字段
// 名称：FUN_003355ee
// 地址：0x3355ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003355ee(string *param_1,
                 map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
                 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_40;
  Monitoring aMStack_3c [24];
  undefined4 local_24;
  Monitoring aMStack_20 [24];

  Aws::Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(aMStack_3c,param_3);
  local_40 = std::
             map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
             ::find(param_2,(string *)aMStack_3c);
  std::__cxx11::string::~string((string *)aMStack_3c);
  local_24 = std::
             map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
             ::end(param_2);
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_40,(_Rb_tree_const_iterator *)&local_24)
  ;
  if (iVar1 != 0) {
    Aws::Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(aMStack_20,param_3);
    iVar1 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,long_long>>::
            operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,long_long>> *)
                       &local_40);
    Aws::Utils::Json::JsonValue::WithInt64(param_1,*(longlong *)(iVar1 + 0x18));
    std::__cxx11::string::~string((string *)aMStack_20);
  }
  return;
}
