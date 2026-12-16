// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,true>
// 地址：0xd3064
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>::pair<std::__cxx11::string,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,
   true>(std::__cxx11::string&&,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo&&) */

pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
* __thiscall
std::
pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
::
pair<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,true>
          (pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
           *this,string *param_1,TypeParameterizedTestSuiteInfo *param_2)

{
  string *psVar1;
  TypeParameterizedTestSuiteInfo *pTVar2;

  psVar1 = forward<std::__cxx11::string>((type *)param_1);
  std::__cxx11::string::string((string *)this,psVar1);
  pTVar2 = forward<testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
                     ((type *)param_2);
  testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo::
  TypeParameterizedTestSuiteInfo((TypeParameterizedTestSuiteInfo *)(this + 0x18),pTVar2);
  return this;
}
