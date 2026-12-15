// 功能：析构 HasNewFatalFailureHelper 对象。
// 名称：~HasNewFatalFailureHelper
// 地址：0xa5a14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::HasNewFatalFailureHelper::~HasNewFatalFailureHelper() */

HasNewFatalFailureHelper * __thiscall
testing::internal::HasNewFatalFailureHelper::~HasNewFatalFailureHelper
          (HasNewFatalFailureHelper *this)

{
  ~HasNewFatalFailureHelper(this);
  operator_delete(this);
  return this;
}
