// 功能：析构 AssertHelper 对象。
// 名称：~AssertHelper
// 地址：0xa6224
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::AssertHelper::~AssertHelper() */

AssertHelper * __thiscall testing::internal::AssertHelper::~AssertHelper(AssertHelper *this)

{
  if (*(int *)this != 0) {
    AssertHelperData::~AssertHelperData(*(AssertHelperData **)this);
    operator_delete(*(void **)this);
  }
  return this;
}
