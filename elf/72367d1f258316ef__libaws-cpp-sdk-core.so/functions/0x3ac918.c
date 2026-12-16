// 功能：遍历核心 HTTP 指标 map，将指标名转换为 Smithy 指标名并把对应数值记录到 Meter 的直方图/指标中。
// 名称：EmitCoreHttpMetrics
// 地址：0x3ac918
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TracingUtils::EmitCoreHttpMetrics(std::map<std::__cxx11::string,
   long long, std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   long long> > > const&, smithy::components::tracing::Meter const&, std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >&&,
   std::__cxx11::string) */

void smithy::components::tracing::TracingUtils::EmitCoreHttpMetrics
               (map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
                *param_1,int *param_2,map *param_3,string *param_4)

{
  bool bVar1;
  int iVar2;
  type *ptVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  TracingUtils aTStack_c8 [24];
  string asStack_b0 [24];
  unique_ptr auStack_98 [4];
  undefined4 local_94;
  undefined4 local_90;
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_44 [24];
  int *local_2c;
  string *local_28;
  map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
  *local_24;

  local_24 = param_1;
  local_90 = std::
             map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
             ::begin(param_1);
  local_94 = std::
             map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
             ::end(local_24);
  while (iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_90,
                                 (_Rb_tree_const_iterator *)&local_94), iVar2 != 0) {
    local_28 = (string *)
               std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,long_long>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,long_long>> *
                         )&local_90);
    ConvertCoreMetricToSmithy(aTStack_c8,local_28);
    bVar1 = std::operator!=((string *)aTStack_c8,"smithy.client.http.unknown_metric");
    if (bVar1) {
      pcVar6 = *(code **)(*param_2 + 0x14);
      ptVar3 = std::move<std::__cxx11::string&>((string *)aTStack_c8);
      std::__cxx11::string::string(asStack_8c,(string *)ptVar3);
      std::__cxx11::string::string(asStack_74,asStack_b0);
      ptVar3 = std::move<std::__cxx11::string&>(param_4);
      std::__cxx11::string::string(asStack_5c,(string *)ptVar3);
      (*pcVar6)(auStack_98,param_2,asStack_8c,asStack_74,asStack_5c);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_74);
      std::__cxx11::string::~string(asStack_8c);
      bVar1 = std::unique_ptr::operator_cast_to_bool(auStack_98);
      if (!bVar1) {
        local_2c = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_2c == (int *)0x0) || (iVar2 = (**(code **)(*local_2c + 8))(local_2c), iVar2 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          (**(code **)(*local_2c + 0xc))(local_2c,2,"TracingUtil","Failed to create histogram");
        }
      }
      piVar4 = (int *)std::
                      unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                      ::operator->((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                                    *)auStack_98);
      pcVar6 = *(code **)(*piVar4 + 8);
      uVar5 = __aeabi_l2d(*(undefined4 *)(local_28 + 0x18),*(undefined4 *)(local_28 + 0x1c));
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map(amStack_44,param_3);
      (*pcVar6)(uVar5,piVar4,amStack_44);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_44);
      std::
      unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
      ::~unique_ptr((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                     *)auStack_98);
    }
    std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
              ((pair<std::__cxx11::string,std::__cxx11::string> *)aTStack_c8);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,long_long>>::operator++
              ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,long_long>> *)&local_90
              );
  }
  return;
}
