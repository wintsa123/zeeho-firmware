// 功能：遍历参数化测试套件信息并调用其 RegisterTests 虚函数完成注册。
// 名称：RegisterTests
// 地址：0xbab9e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ParameterizedTestSuiteRegistry::RegisterTests() */

void __thiscall
testing::internal::ParameterizedTestSuiteRegistry::RegisterTests
          (ParameterizedTestSuiteRegistry *this)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
  *local_c;

  local_c = (vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
             *)this;
  local_14 = std::
             vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
             ::begin((vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
                      *)this);
  local_18 = std::
             vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
             ::end(local_c);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_14,(__normal_iterator *)&local_18), bVar1) {
    local_10 = (undefined4 *)
               __gnu_cxx::
               __normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
               ::operator*((__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
                            *)&local_14);
    (**(code **)(*(int *)*local_10 + 0x10))(*local_10);
    __gnu_cxx::
    __normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
    ::operator++((__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
                  *)&local_14);
  }
  return;
}
