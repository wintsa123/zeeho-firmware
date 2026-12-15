// 功能：TypeParameterizedTestSuiteRegistry::RegisterTestSuite：在套件表中查找或插入对应 TypeParameterizedTestSuiteInfo。
// 名称：RegisterTestSuite
// 地址：0xa674e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TypeParameterizedTestSuiteRegistry::RegisterTestSuite(char const*,
   testing::internal::CodeLocation) */

void __thiscall
testing::internal::TypeParameterizedTestSuiteRegistry::RegisterTestSuite
          (TypeParameterizedTestSuiteRegistry *this,char *param_1,CodeLocation *param_3)

{
  string asStack_70 [8];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  TypeParameterizedTestSuiteInfo aTStack_4c [32];
  CodeLocation aCStack_2c [32];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_68,param_1,aaStack_50);
  CodeLocation::CodeLocation(aCStack_2c,param_3);
  TypeParameterizedTestSuiteInfo::TypeParameterizedTestSuiteInfo(aTStack_4c,aCStack_2c);
  std::
  map<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>>
  ::
  emplace<std::__cxx11::string,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
            (asStack_70,(TypeParameterizedTestSuiteInfo *)this);
  TypeParameterizedTestSuiteInfo::~TypeParameterizedTestSuiteInfo(aTStack_4c);
  CodeLocation::~CodeLocation(aCStack_2c);
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  return;
}
