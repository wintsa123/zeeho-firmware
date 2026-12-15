// 功能：TelemetryProvider：读取 Meter。
// 名称：getMeter
// 地址：0x3a39f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TelemetryProvider::getMeter(std::__cxx11::string,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

undefined4
smithy::components::tracing::TelemetryProvider::getMeter
          (undefined4 param_1,int param_2,string *param_3,map *param_4)

{
  int *piVar1;
  type *ptVar2;
  code *pcVar3;
  string asStack_40 [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_28 [24];

  piVar1 = (int *)std::
                  unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
                  ::operator->((unique_ptr<smithy::components::tracing::MeterProvider,Aws::Deleter<smithy::components::tracing::MeterProvider>>
                                *)(param_2 + 0x10));
  pcVar3 = *(code **)(*piVar1 + 8);
  ptVar2 = std::move<std::__cxx11::string&>(param_3);
  std::__cxx11::string::string(asStack_40,(string *)ptVar2);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_28,param_4);
  (*pcVar3)(param_1,piVar1,asStack_40,amStack_28);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_28);
  std::__cxx11::string::~string(asStack_40);
  return param_1;
}
