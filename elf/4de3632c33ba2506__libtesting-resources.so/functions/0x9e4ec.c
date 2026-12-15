// 功能：析构 AssertionResult 对象。
// 名称：~AssertionResult
// 地址：0x9e4ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::~AssertionResult() */

AssertionResult * __thiscall testing::AssertionResult::~AssertionResult(AssertionResult *this)

{
  std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::~unique_ptr
            ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
             (this + 4));
  return this;
}
